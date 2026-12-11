// graph_bfs.c를 C++로 옮긴 코드입니다. 전역 그래프와 전역 큐를 쓰는 구조는 C와 같습니다.
#include <iostream>
#include <cstdlib>

using namespace std;

const int MAX = 100;

// ❶ 인접 리스트 노드, 그래프, 큐 구조체를 정의한다.
struct Node {
    int vertex;
    Node *next;
};

struct Graph {
    int n;
    Node *adjList[MAX];
};

struct Queue {
    int data[MAX];
    int front;
    int rear;
};

// ❷ 그래프 G와 큐 Q를 전역 변수로 선언한다.
Graph G;
Queue Q;

// ❸ 그래프의 정점 수를 저장하고 인접 리스트를 초기화한다.
void initGraph(int n) {
    if (n < 1 || n > MAX) {
        cout << "정점 수가 잘못되었습니다.\n";
        exit(1);
    }

    G.n = n;

    for (int i = 0; i < n; i++) {
        G.adjList[i] = nullptr;
    }
}

Node *createNode(int vertex) {
    Node *newNode = new Node;

    newNode->vertex = vertex;
    newNode->next = nullptr;

    return newNode;
}

// ❹ 정점 u의 인접 리스트 끝에 정점 v를 추가한다.
void addDirectedEdge(int u, int v) {
    if (u < 0 || u >= G.n || v < 0 || v >= G.n) {
        cout << "잘못된 정점 번호입니다.\n";
        return;
    }

    Node *newNode = createNode(v);

    if (G.adjList[u] == nullptr) {
        G.adjList[u] = newNode;
        return;
    }

    Node *p = G.adjList[u];

    while (p->next != nullptr) {
        p = p->next;
    }

    p->next = newNode;
}

// ❺ 무방향 간선은 양쪽 방향으로 간선을 추가한다.
void addUndirectedEdge(int u, int v) {
    addDirectedEdge(u, v);
    addDirectedEdge(v, u);
}

// ❻ 전역 큐 Q를 초기화하고 삽입, 삭제, 공백 검사를 수행한다.
void initQueue() {
    Q.front = 0;
    Q.rear = 0;
}

bool isEmpty() {
    return Q.front == Q.rear;
}

void enqueue(int vertex) {
    if (Q.rear == MAX) {
        cout << "큐가 가득 찼습니다.\n";
        exit(1);
    }

    Q.data[Q.rear] = vertex;
    Q.rear++;
}

int dequeue() {
    if (isEmpty()) {
        cout << "큐가 비어 있습니다.\n";
        exit(1);
    }

    int vertex = Q.data[Q.front];
    Q.front++;

    return vertex;
}

// ❼ 방문 배열을 모두 false로 초기화한다.
void initVisited(bool visited[]) {
    for (int i = 0; i < G.n; i++) {
        visited[i] = false;
    }
}

// ❽ 전역 그래프 G와 전역 큐 Q를 사용하여 BFS를 수행한다.
void bfs(int s) {
    bool visited[MAX];

    if (s < 0 || s >= G.n) {
        cout << "시작 정점이 잘못되었습니다.\n";
        return;
    }

    initVisited(visited);
    initQueue();

    visited[s] = true;
    enqueue(s);

    while (!isEmpty()) {
        int u = dequeue();

        cout << u << ' ';

        Node *p = G.adjList[u];

        while (p != nullptr) {
            int v = p->vertex;

            if (visited[v] == false) {
                visited[v] = true;
                enqueue(v);
            }

            p = p->next;
        }
    }

    cout << '\n';
}

void freeGraph() {
    for (int i = 0; i < G.n; i++) {
        Node *p = G.adjList[i];

        while (p != nullptr) {
            Node *removeNode = p;
            p = p->next;
            delete removeNode;
        }

        G.adjList[i] = nullptr;
    }
}

// ❾ 예시 그래프를 생성한 뒤 0번 정점에서 BFS를 실행한다.
int main() {
    initGraph(6);

    addUndirectedEdge(0, 1);
    addUndirectedEdge(0, 2);
    addUndirectedEdge(1, 3);
    addUndirectedEdge(1, 4);
    addUndirectedEdge(2, 5);

    cout << "BFS 방문 순서: ";
    bfs(0);

    freeGraph();

    return 0;
}
