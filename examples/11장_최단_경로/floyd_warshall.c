#include <stdio.h>
#include <stdbool.h>

#define MAX 100
#define INF 1000000000
#define NIL -1

typedef struct
{
    int n;
    int adj[MAX][MAX];
} Graph;

Graph g;
int dist[MAX][MAX];
int next[MAX][MAX];

void initGraph(int n);
void addEdge(int u, int v, int w);
bool isAdjacent(int u, int v);
bool floydWarshall(void);
void printDist(void);
void printPath(int start, int end);

int main(void)
{
    int n;
    int e;
    int u, v, w;
    int start, end;

    scanf("%d %d", &n, &e);

    if (n <= 0 || n > MAX)
    {
        printf("정점의 개수가 올바르지 않습니다.\n");
        return 0;
    }

    initGraph(n);

    for (int i = 0; i < e; i++)
    {
        scanf("%d %d %d", &u, &v, &w);

        if (u < 0 || u >= n || v < 0 || v >= n)
        {
            printf("간선 정보가 올바르지 않습니다.\n");
            return 0;
        }

        addEdge(u, v, w);
    }

    // ❶ 플로이드-워셜 알고리즘으로 모든 정점 쌍의 최단 거리를 구한다.
    if (!floydWarshall())
    {
        printf("negative cycle exists\n");
        return 0;
    }

    printDist();

    scanf("%d %d", &start, &end);

    if (start < 0 || start >= n || end < 0 || end >= n)
    {
        printf("정점 번호가 올바르지 않습니다.\n");
        return 0;
    }

    printPath(start, end);

    return 0;
}

void initGraph(int n)
{
    g.n = n;

    // ❷ 처음에는 모든 정점 사이의 거리를 INF로 초기화한다.
    for (int i = 0; i < g.n; i++)
    {
        for (int j = 0; j < g.n; j++)
        {
            g.adj[i][j] = INF;
        }
    }

    for (int i = 0; i < g.n; i++)
    {
        g.adj[i][i] = 0;
    }
}

void addEdge(int u, int v, int w)
{
    g.adj[u][v] = w;
}

bool isAdjacent(int u, int v)
{
    return g.adj[u][v] != INF;
}

bool floydWarshall(void)
{

    // ❸ dist와 next 배열을 인접 행렬 기준으로 초기화한다.
    for (int i = 0; i < g.n; i++)
    {
        for (int j = 0; j < g.n; j++)
        {
            dist[i][j] = g.adj[i][j];

            if (g.adj[i][j] != INF && i != j)
            {
                next[i][j] = j;
            }
            else
            {
                next[i][j] = NIL;
            }
        }
    }

    // ❹ k번 정점을 중간 정점으로 허용하면서 최단 거리를 갱신한다.
    for (int k = 0; k < g.n; k++)
    {
        for (int i = 0; i < g.n; i++)
        {
            for (int j = 0; j < g.n; j++)
            {
                if (dist[i][k] == INF || dist[k][j] == INF)
                {
                    continue;
                }

                if (dist[i][k] + dist[k][j] < dist[i][j])
                {
                    dist[i][j] = dist[i][k] + dist[k][j];
                    next[i][j] = next[i][k];
                }
            }
        }
    }

    // ❺ 자기 자신으로 돌아오는 최단 거리가 음수이면 음의 순환이 존재한다.
    for (int i = 0; i < g.n; i++)
    {
        if (dist[i][i] < 0)
        {
            return false;
        }
    }

    return true;
}

void printDist(void)
{
    printf("Shortest distance table\n");

    // ❻ 모든 정점 쌍 사이의 최단 거리 결과를 출력한다.
    for (int i = 0; i < g.n; i++)
    {
        for (int j = 0; j < g.n; j++)
        {
            if (dist[i][j] == INF)
            {
                printf("INF ");
            }
            else
            {
                printf("%3d ", dist[i][j]);
            }
        }

        printf("\n");
    }
}

void printPath(int start, int end)
{
    if (start == end)
    {
        printf("Path: %d\n", start);
        return;
    }

    if (next[start][end] == NIL)
    {
        printf("path does not exist\n");
        return;
    }

    printf("Path: %d", start);

    // ❼ next 배열을 따라가며 실제 최단 경로를 복원한다.
    while (start != end)
    {
        start = next[start][end];
        printf(" -> %d", start);
    }

    printf("\n");
}
