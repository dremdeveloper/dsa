#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100

// ❶ 인접 리스트 노드, 그래프, 큐 구조체를 정의한다.
typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

typedef struct Graph {
    int n;
    Node* adjList[MAX];
} Graph;

typedef struct Queue {
    int data[MAX];
    int front;
    int rear;
} Queue;

// ❷ 그래프 G와 큐 Q를 전역 변수로 선언한다.
Graph G;
Queue Q;

// ❸ 그래프의 정점 수를 저장하고 인접 리스트를 초기화한다.
void initGraph(int n) {
    int i;

    if (n < 1 || n > MAX) {
        printf("정점 수가 잘못되었습니다.\n");
        exit(1);
    }

    G.n = n;

    for (i = 0; i < n; i++) {
        G.adjList[i] = NULL;
    }
}

Node* createNode(int vertex) {
    Node* newNode = (Node*)malloc(sizeof(Node));

    if (newNode == NULL) {
        printf("메모리 할당 실패\n");
        exit(1);
    }

    newNode->vertex = vertex;
    newNode->next = NULL;

    return newNode;
}

// ❹ 정점 u의 인접 리스트 끝에 정점 v를 추가한다.
void addDirectedEdge(int u, int v) {
    Node* newNode;
    Node* p;

    if (u < 0 || u >= G.n || v < 0 || v >= G.n) {
        printf("잘못된 정점 번호입니다.\n");
        return;
    }

    newNode = createNode(v);

    if (G.adjList[u] == NULL) {
        G.adjList[u] = newNode;
        return;
    }

    p = G.adjList[u];

    while (p->next != NULL) {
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
void initQueue(void) {
    Q.front = 0;
    Q.rear = 0;
}

bool isEmpty(void) {
    return Q.front == Q.rear;
}

void enqueue(int vertex) {
    if (Q.rear == MAX) {
        printf("큐가 가득 찼습니다.\n");
        exit(1);
    }

    Q.data[Q.rear] = vertex;
    Q.rear++;
}

int dequeue(void) {
    int vertex;

    if (isEmpty()) {
        printf("큐가 비어 있습니다.\n");
        exit(1);
    }

    vertex = Q.data[Q.front];
    Q.front++;

    return vertex;
}

// ❼ 방문 배열을 모두 false로 초기화한다.
void initVisited(bool visited[]) {
    int i;

    for (i = 0; i < G.n; i++) {
        visited[i] = false;
    }
}

// ❽ 전역 그래프 G와 전역 큐 Q를 사용하여 BFS를 수행한다.
void bfs(int s) {
    bool visited[MAX];
    Node* p;
    int u;
    int v;

    if (s < 0 || s >= G.n) {
        printf("시작 정점이 잘못되었습니다.\n");
        return;
    }

    initVisited(visited);
    initQueue();

    visited[s] = true;
    enqueue(s);

    while (!isEmpty()) {
        u = dequeue();

        printf("%d ", u);

        p = G.adjList[u];

        while (p != NULL) {
            v = p->vertex;

            if (visited[v] == false) {
                visited[v] = true;
                enqueue(v);
            }

            p = p->next;
        }
    }

    printf("\n");
}

void freeGraph(void) {
    int i;
    Node* p;
    Node* removeNode;

    for (i = 0; i < G.n; i++) {
        p = G.adjList[i];

        while (p != NULL) {
            removeNode = p;
            p = p->next;
            free(removeNode);
        }

        G.adjList[i] = NULL;
    }
}

// ❾ 예시 그래프를 생성한 뒤 0번 정점에서 BFS를 실행한다.
int main(void) {
    initGraph(6);

    addUndirectedEdge(0, 1);
    addUndirectedEdge(0, 2);
    addUndirectedEdge(1, 3);
    addUndirectedEdge(1, 4);
    addUndirectedEdge(2, 5);

    printf("BFS 방문 순서: ");
    bfs(0);

    freeGraph();

    return 0;
}
