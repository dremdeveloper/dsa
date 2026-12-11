// adjacency_matrix_graph.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX = 100;
const int INF = 1000000000;

struct Graph {
    int n;
    int adj[MAX][MAX];
};

void initGraph(Graph *G, int n) {
    // ❶ 그래프의 정점 수를 먼저 저장한다.
    G->n = n;

    // ❷ 인접 행렬의 모든 값을 INF로 초기화한다.
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            G->adj[i][j] = INF;
        }
    }
}

// ❸ 정점 u에서 정점 v로 가는 가중치 w의 간선을 저장한다.
void addEdge(Graph *G, int u, int v, int w) {
    G->adj[u][v] = w;
}

// ❹ 값이 INF가 아니면 u에서 v로 향하는 간선이 존재한다.
bool isAdjacent(Graph *G, int u, int v) {
    return G->adj[u][v] != INF;
}

void printNeighbors(Graph *G, int u) {
    // ❺ u와 인접한 모든 정점 v를 차례대로 출력한다.
    for (int v = 0; v < G->n; v++) {
        if (isAdjacent(G, u, v)) {
            cout << v << ' ';
        }
    }
    cout << '\n';
}

int main() {
    // 행렬이 40KB라서 C처럼 지역 변수로 두어도 되지만, static으로 두면 스택을 덜 씁니다.
    static Graph G;

    initGraph(&G, 5);

    addEdge(&G, 0, 1, 10);
    addEdge(&G, 0, 2, 20);
    addEdge(&G, 1, 3, 30);
    addEdge(&G, 2, 4, 40);

    cout << "0과 1은 인접한가? " << (isAdjacent(&G, 0, 1) ? "예" : "아니오") << '\n';

    cout << "0의 인접 정점: ";
    printNeighbors(&G, 0);

    return 0;
}
