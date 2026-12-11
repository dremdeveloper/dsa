# 322. Coin Change
from typing import List


class Solution:
    def coinChange(self, coins: List[int], amount: int) -> int:
        # dp[x]는 금액 x를 만드는 최소 동전 수입니다. 만들 수 없으면 amount + 1로 둡니다.
        dp = [0] + [amount + 1] * amount

        for x in range(1, amount + 1):
            for c in coins:
                if c <= x:
                    dp[x] = min(dp[x], dp[x - c] + 1)

        return -1 if dp[amount] > amount else dp[amount]
