// 1672. Richest Customer Wealth
class Solution {
    public int maximumWealth(int[][] accounts) {
        int best = 0;

        for (int[] customer : accounts) {
            int wealth = 0;
            for (int money : customer) {
                wealth += money;
            }
            best = Math.max(best, wealth);
        }
        return best;
    }
}
