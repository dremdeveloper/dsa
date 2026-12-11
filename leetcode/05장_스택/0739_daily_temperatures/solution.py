# 739. Daily Temperatures
from typing import List


class Solution:
    def dailyTemperatures(self, temperatures: List[int]) -> List[int]:
        answer = [0] * len(temperatures)
        stack = []

        for i, t in enumerate(temperatures):
            while stack and temperatures[stack[-1]] < t:
                day = stack.pop()
                answer[day] = i - day
            stack.append(i)
        return answer
