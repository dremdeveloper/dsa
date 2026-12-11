/* 743. Network Delay Time (다익스트라, 배열 버전) */
#include <limits.h>
#include <stdbool.h>

#define MAX_N 101

int networkDelayTime(int** times, int timesSize, int* timesColSize, int n, int k) {
    static int weight[MAX_N][MAX_N];    /* weight[u][v]: u에서 v로 가는 시간, -1이면 간선 없음 */
    int dist[MAX_N];
    bool done[MAX_N];

    (void)timesColSize;

    for (int u = 1; u <= n; u++) {
        for (int v = 1; v <= n; v++) {
            weight[u][v] = -1;
        }
        dist[u] = INT_MAX;
        done[u] = false;
    }
    for (int i = 0; i < timesSize; i++) {
        weight[times[i][0]][times[i][1]] = times[i][2];
    }

    dist[k] = 0;
    for (int step = 0; step < n; step++) {
        /* 아직 확정하지 않은 노드 중 거리가 가장 짧은 노드를 고릅니다. */
        int u = -1;
        for (int v = 1; v <= n; v++) {
            if (!done[v] && dist[v] != INT_MAX && (u == -1 || dist[v] < dist[u])) {
                u = v;
            }
        }
        if (u == -1) {
            break;      /* 남은 노드는 갈 수 없습니다. */
        }
        done[u] = true;

        for (int v = 1; v <= n; v++) {
            if (weight[u][v] >= 0 && dist[u] + weight[u][v] < dist[v]) {
                dist[v] = dist[u] + weight[u][v];
            }
        }
    }

    int answer = 0;
    for (int v = 1; v <= n; v++) {
        if (dist[v] == INT_MAX) {
            return -1;
        }
        if (dist[v] > answer) {
            answer = dist[v];
        }
    }
    return answer;
}
