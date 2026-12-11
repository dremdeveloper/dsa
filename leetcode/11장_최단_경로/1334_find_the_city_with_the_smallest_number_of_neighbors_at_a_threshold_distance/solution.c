/* 1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance (플로이드-워셜) */

#define MAX_N 100
#define INF 100000000   /* 가장 긴 경로(99 × 10^4)보다 크고, 두 번 더해도 int 범위 안입니다. */

int findTheCity(int n, int** edges, int edgesSize, int* edgesColSize, int distanceThreshold) {
    static int dist[MAX_N][MAX_N];

    (void)edgesColSize;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            dist[i][j] = (i == j) ? 0 : INF;
        }
    }
    for (int i = 0; i < edgesSize; i++) {       /* 양방향 간선입니다. */
        int u = edges[i][0], v = edges[i][1], w = edges[i][2];
        dist[u][v] = w;
        dist[v][u] = w;
    }

    /* k를 거쳐 가는 길이 더 짧으면 바꿉니다. k가 가장 바깥 반복문이어야 합니다. */
    for (int k = 0; k < n; k++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    int answer = -1, fewest = n + 1;
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (i != j && dist[i][j] <= distanceThreshold) {
                count++;
            }
        }
        if (count <= fewest) {      /* 같으면 번호가 큰 도시를 고릅니다. */
            fewest = count;
            answer = i;
        }
    }
    return answer;
}
