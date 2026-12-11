// 56. Merge Intervals
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

class Solution {
    public int[][] merge(int[][] intervals) {
        Arrays.sort(intervals, (a, b) -> Integer.compare(a[0], b[0]));
        List<int[]> result = new ArrayList<>();

        for (int[] cur : intervals) {
            if (!result.isEmpty() && cur[0] <= result.get(result.size() - 1)[1]) {
                int[] last = result.get(result.size() - 1);
                last[1] = Math.max(last[1], cur[1]);
            } else {
                result.add(new int[] {cur[0], cur[1]});
            }
        }
        return result.toArray(new int[0][]);
    }
}
