// 322. Coin Change
import java.util.Arrays;

class Solution {
    public int coinChange(int[] coins, int amount) {
        // dp[x]는 금액 x를 만드는 최소 동전 수입니다. 만들 수 없으면 amount + 1로 둡니다.
        int[] dp = new int[amount + 1];
        Arrays.fill(dp, amount + 1);
        dp[0] = 0;

        for (int x = 1; x <= amount; x++) {
            for (int c : coins) {
                if (c <= x) {
                    dp[x] = Math.min(dp[x], dp[x - c] + 1);
                }
            }
        }
        return dp[amount] > amount ? -1 : dp[amount];
    }
}
