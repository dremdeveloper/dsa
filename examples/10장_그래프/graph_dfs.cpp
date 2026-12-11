// graph_dfs.c를 C++로 옮긴 코드입니다. 노드는 malloc 대신 new로 만들고 delete로 해제합니다.
#include <iostream>
#include <cstdlib>

using namespace std;

const int MAX = 100;

// ❶ 인접 리스트의 노드와 그래프 구조체를 정의한다
struct Node {
    int vertex;
    Node *next;
};

struct Graph {
    int n;
    Node *adjList[MAX];
};

// ❷ 새로운 노드를 동적으로 생성한다
Node *createNode(int vertex) {
    Node *newNode = new Node;

    newNode->vertex = vertex;
    newNode->next = nullptr;

    return newNode;
}

// ❸ 그래프를 초기화한다
void initGraph(Graph *G, int n) {
    if (n < 1 || n > MAX) {
        cerr << "정점 수는 1 이상 " << MAX << " 이하여야 합니다.\n";
        exit(EXIT_FAILURE);
    }

    G->n = n;

    for (int i = 0; i < G->n; i++) {
        G->adjList[i] = nullptr;
    }
}

// ❹ 방문 배열만 따로 초기화한다
void initVisited(bool visited[], int n) {
    for (int i = 0; i < n; i++) {
        visited[i] = false;
    }
}

// ❺ 간선을 인접 리스트에 추가한다
void addEdge(Graph *G, int from, int to) {
    if (from < 0 || from >= G->n || to < 0 || to >= G->n) {
        cerr << "잘못된 정점 번호입니다.\n";
        return;
    }

    Node *newNode = createNode(to);

    if (G->adjList[from] == nullptr) {
        G->adjList[from] = newNode;
        return;
    }

    Node *current = G->adjList[from];

    while (current->next != nullptr) {
        current = current->next;
    }

    current->next = newNode;
}

// ❻ 현재 정점을 방문 처리하고 출력한다
void dfs(Graph *G, int u, bool visited[]) {
    visited[u] = true;
    cout << u << ' ';

    Node *current = G->adjList[u];

    // ❼ 인접한 정점을 차례대로 확인하면서
    // 아직 방문하지 않은 정점에 대해 재귀 호출한다
    while (current != nullptr) {
        int v = current->vertex;

        if (visited[v] == false) {
            dfs(G, v, visited);
        }

        current = current->next;
    }
}

// ❽ 동적으로 생성한 모든 노드를 해제한다
void freeGraph(Graph *G) {
    for (int i = 0; i < G->n; i++) {
        Node *current = G->adjList[i];

        while (current != nullptr) {
            Node *temp = current;
            current = current->next;
            delete temp;
        }

        G->adjList[i] = nullptr;
    }
}

// ❾ 그래프를 구성한 뒤 방문 배열 초기화와 DFS 호출을 분리한다
int main() {
    Graph G;
    bool visited[MAX];

    initGraph(&G, 6);

    addEdge(&G, 0, 1);
    addEdge(&G, 0, 2);
    addEdge(&G, 1, 3);
    addEdge(&G, 1, 4);
    addEdge(&G, 2, 5);

    initVisited(visited, G.n);

    cout << "DFS 방문 순서: ";
    dfs(&G, 0, visited);
    cout << '\n';

    freeGraph(&G);

    return 0;
}
