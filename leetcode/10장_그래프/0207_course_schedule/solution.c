/* 207. Course Schedule (위상 정렬) */
#include <stdbool.h>
#include <stdlib.h>

bool canFinish(int numCourses, int** prerequisites, int prerequisitesSize, int* prerequisitesColSize) {
    int n = numCourses;
    int *indegree = calloc(n, sizeof(int));     /* 먼저 들어야 하는 과목 수 */
    int *start = calloc(n + 1, sizeof(int));
    int *next = malloc(sizeof(int) * prerequisitesSize + sizeof(int));
    int *fill = malloc(sizeof(int) * n);

    (void)prerequisitesColSize;

    /* [a, b]는 b를 들어야 a를 들을 수 있다는 뜻이므로 간선은 b에서 a로 갑니다. */
    for (int i = 0; i < prerequisitesSize; i++) {
        start[prerequisites[i][1] + 1]++;
        indegree[prerequisites[i][0]]++;
    }
    for (int v = 0; v < n; v++) {
        start[v + 1] += start[v];
        fill[v] = start[v];
    }
    for (int i = 0; i < prerequisitesSize; i++) {
        int b = prerequisites[i][1];
        next[fill[b]++] = prerequisites[i][0];
    }

    /* 먼저 들을 과목이 없는 과목부터 듣습니다. */
    int *queue = malloc(sizeof(int) * n);
    int front = 0, rear = 0;
    for (int v = 0; v < n; v++) {
        if (indegree[v] == 0) {
            queue[rear++] = v;
        }
    }

    int taken = 0;
    while (front < rear) {
        int u = queue[front++];
        taken++;
        for (int i = start[u]; i < start[u + 1]; i++) {
            if (--indegree[next[i]] == 0) {
                queue[rear++] = next[i];
            }
        }
    }

    free(indegree);
    free(start);
    free(next);
    free(fill);
    free(queue);
    return taken == n;      /* 남은 과목이 있으면 순환이 있습니다. */
}
