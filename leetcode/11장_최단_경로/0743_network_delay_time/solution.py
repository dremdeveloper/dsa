# 743. Network Delay Time (다익스트라, 우선순위 큐 버전)
import heapq
from typing import List


class Solution:
    def networkDelayTime(self, times: List[List[int]], n: int, k: int) -> int:
        graph = [[] for _ in range(n + 1)]
        for u, v, w in times:
            graph[u].append((v, w))

        dist = [float("inf")] * (n + 1)
        dist[k] = 0
        pq = [(0, k)]       # (거리, 노드)

        while pq:
            d, u = heapq.heappop(pq)
            if d > dist[u]:
                continue    # 이미 더 짧은 거리로 처리한 노드입니다.
            for v, w in graph[u]:
                if d + w < dist[v]:
                    dist[v] = d + w
                    heapq.heappush(pq, (dist[v], v))

        answer = max(dist[1:])
        return -1 if answer == float("inf") else answer
