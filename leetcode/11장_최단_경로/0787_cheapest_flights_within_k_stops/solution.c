/* 787. Cheapest Flights Within K Stops (벨만-포드) */
#include <limits.h>
#include <string.h>

#define MAX_N 100

int findCheapestPrice(int n, int** flights, int flightsSize, int* flightsColSize,
                      int src, int dst, int k) {
    int cost[MAX_N];    /* 지금까지 허용한 비행 횟수 안에서 각 도시까지의 최소 비용 */
    int prev[MAX_N];

    (void)flightsColSize;

    for (int i = 0; i < n; i++) {
        cost[i] = INT_MAX;
    }
    cost[src] = 0;

    /* 경유 k번은 비행 k + 1번입니다. 한 바퀴에 비행을 한 번씩 더 허용합니다. */
    for (int round = 0; round <= k; round++) {
        memcpy(prev, cost, sizeof(int) * n);    /* 이번 바퀴는 지난 바퀴 값만 보고 계산합니다. */

        for (int i = 0; i < flightsSize; i++) {
            int from = flights[i][0], to = flights[i][1], price = flights[i][2];

            if (prev[from] != INT_MAX && prev[from] + price < cost[to]) {
                cost[to] = prev[from] + price;
            }
        }
    }

    return (cost[dst] == INT_MAX) ? -1 : cost[dst];
}
