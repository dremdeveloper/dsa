// 217. Contains Duplicate
import java.util.HashSet;
import java.util.Set;

class Solution {
    public boolean containsDuplicate(int[] nums) {
        Set<Integer> seen = new HashSet<>();
        for (int x : nums) {
            if (!seen.add(x)) {     // 이미 있으면 add가 false를 돌려줍니다.
                return true;
            }
        }
        return false;
    }
}
