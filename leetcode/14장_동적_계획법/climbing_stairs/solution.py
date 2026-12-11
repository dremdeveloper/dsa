# 70. Climbing Stairs


class Solution:
    def climbStairs(self, n: int) -> int:
        prev2, prev1 = 1, 1     # 0번 계단, 1번 계단까지 가는 방법 수
        for _ in range(2, n + 1):
            prev2, prev1 = prev1, prev1 + prev2
        return prev1
