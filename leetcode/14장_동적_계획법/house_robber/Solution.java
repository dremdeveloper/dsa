// 198. House Robber

class Solution {
    public int rob(int[] nums) {
        int skip = 0;       // 앞 집까지 보고, 앞 집은 털지 않았을 때 최대 금액
        int take = 0;       // 앞 집까지 보고, 앞 집을 털었을 때 최대 금액

        for (int x : nums) {
            int newTake = skip + x;
            int newSkip = Math.max(skip, take);
            take = newTake;
            skip = newSkip;
        }
        return Math.max(skip, take);
    }
}
