#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100

// ❶ 인접 리스트의 노드와 그래프 구조체를 정의한다
typedef struct Node {
    int vertex;
    struct Node *next;
} Node;

typedef struct Graph {
    int n;
    Node *adjList[MAX];
} Graph;

// ❷ 새로운 노드를 동적으로 생성한다
Node *createNode(int vertex) {
    Node *newNode = (Node *)malloc(sizeof(Node));

    if (newNode == NULL) {
        fprintf(stderr, "메모리 할당에 실패했습니다.\n");
        exit(EXIT_FAILURE);
    }

    newNode->vertex = vertex;
    newNode->next = NULL;

    return newNode;
}

// ❸ 그래프를 초기화한다
void initGraph(Graph *G, int n) {
    int i;

    if (n < 1 || n > MAX) {
        fprintf(stderr, "정점 수는 1 이상 %d 이하여야 합니다.\n", MAX);
        exit(EXIT_FAILURE);
    }

    G->n = n;

    for (i = 0; i < G->n; i++) {
        G->adjList[i] = NULL;
    }
}

// ❹ 방문 배열만 따로 초기화한다
void initVisited(bool visited[], int n) {
    int i;

    for (i = 0; i < n; i++) {
        visited[i] = false;
    }
}

// ❺ 간선을 인접 리스트에 추가한다
void addEdge(Graph *G, int from, int to) {
    Node *newNode;
    Node *current;

    if (from < 0 || from >= G->n || to < 0 || to >= G->n) {
        fprintf(stderr, "잘못된 정점 번호입니다.\n");
        return;
    }

    newNode = createNode(to);

    if (G->adjList[from] == NULL) {
        G->adjList[from] = newNode;
        return;
    }

    current = G->adjList[from];

    while (current->next != NULL) {
        current = current->next;
    }

    current->next = newNode;
}

// ❻ 현재 정점을 방문 처리하고 출력한다
void dfs(Graph *G, int u, bool visited[]) {
    Node *current;
    int v;

    visited[u] = true;
    printf("%d ", u);

    current = G->adjList[u];

    // ❼ 인접한 정점을 차례대로 확인하면서
    // 아직 방문하지 않은 정점에 대해 재귀 호출한다
    while (current != NULL) {
        v = current->vertex;

        if (visited[v] == false) {
            dfs(G, v, visited);
        }

        current = current->next;
    }
}

// ❽ 동적으로 생성한 모든 노드를 해제한다
void freeGraph(Graph *G) {
    int i;
    Node *current;
    Node *temp;

    for (i = 0; i < G->n; i++) {
        current = G->adjList[i];

        while (current != NULL) {
            temp = current;
            current = current->next;
            free(temp);
        }

        G->adjList[i] = NULL;
    }
}

// ❾ 그래프를 구성한 뒤 방문 배열 초기화와 DFS 호출을 분리한다
int main(void) {
    Graph G;
    bool visited[MAX];

    initGraph(&G, 6);

    addEdge(&G, 0, 1);
    addEdge(&G, 0, 2);
    addEdge(&G, 1, 3);
    addEdge(&G, 1, 4);
    addEdge(&G, 2, 5);

    initVisited(visited, G.n);

    printf("DFS 방문 순서: ");
    dfs(&G, 0, visited);
    printf("\n");

    freeGraph(&G);

    return 0;
}
