# 1480. Running Sum of 1d Array
from typing import List


class Solution:
    def runningSum(self, nums: List[int]) -> List[int]:
        result = []
        total = 0

        for x in nums:
            total += x
            result.append(total)
        return result
