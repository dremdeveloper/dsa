# 207. Course Schedule (위상 정렬)
from collections import deque
from typing import List


class Solution:
    def canFinish(self, numCourses: int, prerequisites: List[List[int]]) -> bool:
        nxt = [[] for _ in range(numCourses)]
        indegree = [0] * numCourses
        for a, b in prerequisites:      # b를 들어야 a를 들을 수 있습니다.
            nxt[b].append(a)
            indegree[a] += 1

        queue = deque(v for v in range(numCourses) if indegree[v] == 0)
        taken = 0
        while queue:
            u = queue.popleft()
            taken += 1
            for v in nxt[u]:
                indegree[v] -= 1
                if indegree[v] == 0:
                    queue.append(v)
        return taken == numCourses
