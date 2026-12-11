# 787. Cheapest Flights Within K Stops (벨만-포드)
from typing import List


class Solution:
    def findCheapestPrice(self, n: int, flights: List[List[int]], src: int, dst: int, k: int) -> int:
        INF = float("inf")
        cost = [INF] * n
        cost[src] = 0

        for _ in range(k + 1):
            prev = cost[:]      # 이번 바퀴는 지난 바퀴 값만 보고 계산합니다.
            for frm, to, price in flights:
                if prev[frm] + price < cost[to]:
                    cost[to] = prev[frm] + price

        return -1 if cost[dst] == INF else cost[dst]
