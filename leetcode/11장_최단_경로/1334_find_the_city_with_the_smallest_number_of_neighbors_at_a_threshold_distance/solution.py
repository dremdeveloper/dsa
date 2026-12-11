# 1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance (플로이드-워셜)
from typing import List


class Solution:
    def findTheCity(self, n: int, edges: List[List[int]], distanceThreshold: int) -> int:
        INF = float("inf")
        dist = [[0 if i == j else INF for j in range(n)] for i in range(n)]
        for u, v, w in edges:
            dist[u][v] = w
            dist[v][u] = w

        for k in range(n):
            for i in range(n):
                for j in range(n):
                    if dist[i][k] + dist[k][j] < dist[i][j]:
                        dist[i][j] = dist[i][k] + dist[k][j]

        answer, fewest = -1, n + 1
        for i in range(n):
            count = sum(1 for j in range(n) if i != j and dist[i][j] <= distanceThreshold)
            if count <= fewest:     # 같으면 번호가 큰 도시를 고릅니다.
                fewest, answer = count, i
        return answer
