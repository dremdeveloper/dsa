/* 1971. Find if Path Exists in Graph */
#include <stdbool.h>
#include <stdlib.h>

bool validPath(int n, int** edges, int edgesSize, int* edgesColSize, int source, int destination) {
    (void)edgesColSize;

    /*
     * 인접 리스트를 배열 두 개로 만듭니다.
     * 정점 v의 이웃은 adj[start[v]]부터 adj[start[v + 1] - 1]까지입니다.
     */
    int *start = calloc(n + 1, sizeof(int));
    int *adj = malloc(sizeof(int) * edgesSize * 2 + sizeof(int));
    int *fill = malloc(sizeof(int) * n);

    for (int i = 0; i < edgesSize; i++) {       /* 정점마다 이웃 수를 셉니다. */
        start[edges[i][0] + 1]++;
        start[edges[i][1] + 1]++;
    }
    for (int v = 0; v < n; v++) {               /* 누적해서 시작 위치로 바꿉니다. */
        start[v + 1] += start[v];
        fill[v] = start[v];
    }
    for (int i = 0; i < edgesSize; i++) {       /* 양방향으로 넣습니다. */
        int u = edges[i][0], v = edges[i][1];
        adj[fill[u]++] = v;
        adj[fill[v]++] = u;
    }

    /* source에서 BFS를 합니다. */
    bool *visited = calloc(n, sizeof(bool));
    int *queue = malloc(sizeof(int) * n);
    int front = 0, rear = 0;

    visited[source] = true;
    queue[rear++] = source;
    while (front < rear && !visited[destination]) {
        int u = queue[front++];

        for (int i = start[u]; i < start[u + 1]; i++) {
            int v = adj[i];
            if (!visited[v]) {
                visited[v] = true;
                queue[rear++] = v;
            }
        }
    }

    bool found = visited[destination];
    free(start);
    free(adj);
    free(fill);
    free(visited);
    free(queue);
    return found;
}
