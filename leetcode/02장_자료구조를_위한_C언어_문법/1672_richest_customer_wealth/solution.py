# 1672. Richest Customer Wealth
from typing import List


class Solution:
    def maximumWealth(self, accounts: List[List[int]]) -> int:
        best = 0

        for customer in accounts:
            best = max(best, sum(customer))
        return best
