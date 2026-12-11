// bellman_ford.c를 C++로 옮긴 코드입니다.
// 전역 배열 이름 prev가 std::prev와 겹치지 않도록 using namespace std를 쓰지 않고 std::를 붙입니다.
#include <iostream>

const int MAX = 100;
const int INF = 1000000000;
const int NIL = -1;

struct Graph {
    int n;
    int adj[MAX][MAX];
};

// ❶ 그래프, 최단 거리 배열, 이전 정점 배열은 전역변수로 선언한다.
Graph g;
int dist[MAX];
int prev[MAX];

void initGraph(int n);
void addEdge(int u, int v, int w);
bool isAdjacent(int u, int v);
bool bellmanFord(int start);
void printResult(int start);

int main() {
    int n, e;
    int start;

    std::cin >> n >> e;

    if (n <= 0 || n > MAX) {
        std::cout << "정점의 개수가 올바르지 않습니다.\n";
        return 0;
    }

    initGraph(n);

    // ❷ 입력된 간선 정보를 인접 행렬에 저장한다.
    for (int i = 0; i < e; i++) {
        int u, v, w;

        std::cin >> u >> v >> w;

        if (u < 0 || u >= n || v < 0 || v >= n) {
            std::cout << "간선 정보가 올바르지 않습니다.\n";
            return 0;
        }

        addEdge(u, v, w);
    }

    std::cin >> start;

    if (start < 0 || start >= n) {
        std::cout << "시작 정점이 올바르지 않습니다.\n";
        return 0;
    }

    // ❸ 벨만-포드 알고리즘을 수행한다.
    if (bellmanFord(start) == false) {
        std::cout << "negative cycle exists\n";
        return 0;
    }

    // ❹ 음의 순환이 없으면 최단 거리 결과를 출력한다.
    printResult(start);

    return 0;
}

void initGraph(int n) {
    g.n = n;

    // ❺ 모든 정점 쌍의 간선 정보를 INF로 초기화한다.
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            g.adj[i][j] = INF;
        }
    }

    // ❻ 자기 자신으로 가는 비용은 0으로 설정한다.
    for (int i = 0; i < n; i++) {
        g.adj[i][i] = 0;
    }
}

void addEdge(int u, int v, int w) {
    // ❼ 방향 그래프이므로 u에서 v로 가는 간선만 저장한다.
    g.adj[u][v] = w;
}

bool isAdjacent(int u, int v) {
    return g.adj[u][v] != INF;
}

bool bellmanFord(int start) {
    // ❽ 최단 거리 배열과 이전 정점 배열을 초기화한다.
    for (int i = 0; i < g.n; i++) {
        dist[i] = INF;
        prev[i] = NIL;
    }

    dist[start] = 0;

    // ❾ 모든 간선에 대해 완화를 n - 1번 반복한다.
    for (int count = 1; count <= g.n - 1; count++) {
        for (int u = 0; u < g.n; u++) {
            for (int v = 0; v < g.n; v++) {
                if (isAdjacent(u, v)) {
                    if (dist[u] != INF && dist[u] + g.adj[u][v] < dist[v]) {
                        dist[v] = dist[u] + g.adj[u][v];
                        prev[v] = u;
                    }
                }
            }
        }
    }

    // ❿ 추가 갱신이 가능하면 음의 순환이 존재한다.
    for (int u = 0; u < g.n; u++) {
        for (int v = 0; v < g.n; v++) {
            if (isAdjacent(u, v)) {
                if (dist[u] != INF && dist[u] + g.adj[u][v] < dist[v]) {
                    return false;
                }
            }
        }
    }

    return true;
}

void printResult(int start) {
    std::cout << "start vertex: " << start << '\n';

    for (int i = 0; i < g.n; i++) {
        std::cout << "vertex " << i << ": ";

        if (dist[i] == INF) {
            std::cout << "dist = INF, prev = NIL\n";
        } else {
            std::cout << "dist = " << dist[i] << ", prev = " << prev[i] << '\n';
        }
    }
}
