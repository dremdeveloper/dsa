// floyd_warshall.c를 C++로 옮긴 코드입니다.
// 전역 배열 이름 next가 std::next와 겹치지 않도록 using namespace std를 쓰지 않고 std::를 붙입니다.
#include <cstdio>
#include <iostream>

const int MAX = 100;
const int INF = 1000000000;
const int NIL = -1;

struct Graph {
    int n;
    int adj[MAX][MAX];
};

Graph g;
int dist[MAX][MAX];
int next[MAX][MAX];

void initGraph(int n);
void addEdge(int u, int v, int w);
bool isAdjacent(int u, int v);
bool floydWarshall();
void printDist();
void printPath(int start, int end);

int main() {
    int n;
    int e;
    int u, v, w;
    int start, end;

    std::cin >> n >> e;

    if (n <= 0 || n > MAX) {
        std::cout << "정점의 개수가 올바르지 않습니다.\n";
        return 0;
    }

    initGraph(n);

    for (int i = 0; i < e; i++) {
        std::cin >> u >> v >> w;

        if (u < 0 || u >= n || v < 0 || v >= n) {
            std::cout << "간선 정보가 올바르지 않습니다.\n";
            return 0;
        }

        addEdge(u, v, w);
    }

    // ❶ 플로이드-워셜 알고리즘으로 모든 정점 쌍의 최단 거리를 구한다.
    if (!floydWarshall()) {
        std::cout << "negative cycle exists\n";
        return 0;
    }

    printDist();

    std::cin >> start >> end;

    if (start < 0 || start >= n || end < 0 || end >= n) {
        std::cout << "정점 번호가 올바르지 않습니다.\n";
        return 0;
    }

    printPath(start, end);

    return 0;
}

void initGraph(int n) {
    g.n = n;

    // ❷ 처음에는 모든 정점 사이의 거리를 INF로 초기화한다.
    for (int i = 0; i < g.n; i++) {
        for (int j = 0; j < g.n; j++) {
            g.adj[i][j] = INF;
        }
    }

    for (int i = 0; i < g.n; i++) {
        g.adj[i][i] = 0;
    }
}

void addEdge(int u, int v, int w) {
    g.adj[u][v] = w;
}

bool isAdjacent(int u, int v) {
    return g.adj[u][v] != INF;
}

bool floydWarshall() {
    // ❸ dist와 next 배열을 인접 행렬 기준으로 초기화한다.
    for (int i = 0; i < g.n; i++) {
        for (int j = 0; j < g.n; j++) {
            dist[i][j] = g.adj[i][j];

            if (g.adj[i][j] != INF && i != j) {
                next[i][j] = j;
            } else {
                next[i][j] = NIL;
            }
        }
    }

    // ❹ k번 정점을 중간 정점으로 허용하면서 최단 거리를 갱신한다.
    for (int k = 0; k < g.n; k++) {
        for (int i = 0; i < g.n; i++) {
            for (int j = 0; j < g.n; j++) {
                if (dist[i][k] == INF || dist[k][j] == INF) {
                    continue;
                }

                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                    next[i][j] = next[i][k];
                }
            }
        }
    }

    // ❺ 자기 자신으로 돌아오는 최단 거리가 음수이면 음의 순환이 존재한다.
    for (int i = 0; i < g.n; i++) {
        if (dist[i][i] < 0) {
            return false;
        }
    }

    return true;
}

void printDist() {
    std::cout << "Shortest distance table\n";

    // ❻ 모든 정점 쌍 사이의 최단 거리 결과를 출력한다. 폭 3칸 맞춤은 printf가 간단해서 그대로 씁니다.
    for (int i = 0; i < g.n; i++) {
        for (int j = 0; j < g.n; j++) {
            if (dist[i][j] == INF) {
                std::printf("INF ");
            } else {
                std::printf("%3d ", dist[i][j]);
            }
        }

        std::printf("\n");
    }
}

void printPath(int start, int end) {
    if (start == end) {
        std::cout << "Path: " << start << '\n';
        return;
    }

    if (next[start][end] == NIL) {
        std::cout << "path does not exist\n";
        return;
    }

    std::cout << "Path: " << start;

    // ❼ next 배열을 따라가며 실제 최단 경로를 복원한다.
    while (start != end) {
        start = next[start][end];
        std::cout << " -> " << start;
    }

    std::cout << '\n';
}
