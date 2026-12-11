// 70. Climbing Stairs

class Solution {
    public int climbStairs(int n) {
        int prev2 = 1;      // 0번 계단까지 가는 방법 수
        int prev1 = 1;      // 1번 계단까지 가는 방법 수

        for (int i = 2; i <= n; i++) {
            int cur = prev1 + prev2;
            prev2 = prev1;
            prev1 = cur;
        }
        return prev1;
    }
}
