// 435. Non-overlapping Intervals
import java.util.Arrays;

class Solution {
    public int eraseOverlapIntervals(int[][] intervals) {
        Arrays.sort(intervals, (x, y) -> Integer.compare(x[1], y[1]));   // 끝나는 시간이 빠른 순서

        int kept = 0;
        long lastEnd = Long.MIN_VALUE;
        for (int[] it : intervals) {
            if (it[0] >= lastEnd) {     // 끝점이 닿기만 하는 것은 겹친 게 아닙니다.
                kept++;
                lastEnd = it[1];
            }
        }
        return intervals.length - kept;
    }
}
