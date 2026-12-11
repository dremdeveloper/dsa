// adjacency_list_graph.c를 C++로 옮긴 코드입니다. 노드는 malloc 대신 new로 만들고 delete로 해제합니다.
#include <iostream>

using namespace std;

const int MAX = 100;

// ❶ 인접 리스트의 한 노드를 표현하는 구조체이다.
struct Node {
    int vertex;
    int weight;
    Node *next;
};

// ❷ 그래프의 정점 수와 각 정점의 인접 리스트 시작 주소를 저장한다.
struct Graph {
    int n;
    Node *adjList[MAX];
};

// ❸ 그래프를 초기화하고 모든 인접 리스트를 nullptr로 설정한다.
void initGraph(Graph *G, int n) {
    if (n < 1 || n > MAX) {
        G->n = 0;
        return;
    }

    G->n = n;

    for (int i = 0; i < n; i++) {
        G->adjList[i] = nullptr;
    }
}

// ❹ 정점 u에서 정점 v로 가는 가중치 w의 간선을 추가한다.
void addEdge(Graph *G, int u, int v, int w) {
    Node *newNode = new Node;

    newNode->vertex = v;
    newNode->weight = w;
    newNode->next = G->adjList[u];
    G->adjList[u] = newNode;
}

// ❺ 정점 u의 인접 리스트를 탐색하여 정점 v가 있는지 확인한다.
bool isAdjacent(Graph *G, int u, int v) {
    Node *current = G->adjList[u];

    while (current != nullptr) {
        if (current->vertex == v) {
            return true;
        }
        current = current->next;
    }

    return false;
}

// ❻ 정점 u의 모든 진출 이웃을 출력한다.
void printNeighbors(Graph *G, int u) {
    Node *current = G->adjList[u];

    while (current != nullptr) {
        cout << current->vertex << '(' << current->weight << ") ";
        current = current->next;
    }

    cout << '\n';
}

// ❼ 동적으로 할당한 인접 리스트 노드를 모두 해제한다.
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

// ❽ 함수 동작을 확인하기 위한 간단한 실행 예시이다.
int main() {
    Graph G;

    initGraph(&G, 5);

    addEdge(&G, 0, 1, 10);
    addEdge(&G, 0, 2, 20);
    addEdge(&G, 1, 3, 30);
    addEdge(&G, 2, 4, 40);

    cout << "0의 이웃 정점: ";
    printNeighbors(&G, 0);

    if (isAdjacent(&G, 0, 2)) {
        cout << "정점 0과 정점 2는 인접합니다.\n";
    } else {
        cout << "정점 0과 정점 2는 인접하지 않습니다.\n";
    }

    freeGraph(&G);
    return 0;
}
