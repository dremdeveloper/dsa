# 39. Combination Sum
from typing import List


class Solution:
    def combinationSum(self, candidates: List[int], target: int) -> List[List[int]]:
        candidates.sort()
        result = []
        path = []

        def backtrack(start: int, remain: int) -> None:
            if remain == 0:
                result.append(path[:])
                return
            for i in range(start, len(candidates)):
                if candidates[i] > remain:
                    break       # 정렬해 두었으므로 뒤의 값도 모두 너무 큽니다.
                path.append(candidates[i])
                backtrack(i, remain - candidates[i])    # 같은 값을 또 쓸 수 있어 i부터
                path.pop()

        backtrack(0, target)
        return result
