# 198. House Robber
from typing import List


class Solution:
    def rob(self, nums: List[int]) -> int:
        skip, take = 0, 0   # 앞 집을 건너뛰었을 때, 털었을 때 최대 금액
        for x in nums:
            skip, take = max(skip, take), skip + x
        return max(skip, take)
