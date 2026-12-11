#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 100

// ❶ 인접 리스트의 한 노드를 표현하는 구조체이다.
typedef struct Node {
    int vertex;
    int weight;
    struct Node *next;
} Node;

// ❷ 그래프의 정점 수와 각 정점의 인접 리스트 시작 주소를 저장한다.
typedef struct Graph {
    int n;
    Node *adjList[MAX];
} Graph;

// ❸ 그래프를 초기화하고 모든 인접 리스트를 NULL로 설정한다.
void initGraph(Graph *G, int n) {
    int i;

    if (n < 1 || n > MAX) {
        G->n = 0;
        return;
    }

    G->n = n;

    for (i = 0; i < n; i++) {
        G->adjList[i] = NULL;
    }
}

// ❹ 정점 u에서 정점 v로 가는 가중치 w의 간선을 추가한다.
void addEdge(Graph *G, int u, int v, int w) {
    Node *newNode;

    newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        fprintf(stderr, "메모리 할당 실패\n");
        exit(EXIT_FAILURE);
    }

    newNode->vertex = v;
    newNode->weight = w;
    newNode->next = G->adjList[u];
    G->adjList[u] = newNode;
}

// ❺ 정점 u의 인접 리스트를 탐색하여 정점 v가 있는지 확인한다.
bool isAdjacent(Graph *G, int u, int v) {
    Node *current;

    current = G->adjList[u];

    while (current != NULL) {
        if (current->vertex == v) {
            return true;
        }
        current = current->next;
    }

    return false;
}

// ❻ 정점 u의 모든 진출 이웃을 출력한다.
void printNeighbors(Graph *G, int u) {
    Node *current;

    current = G->adjList[u];

    while (current != NULL) {
        printf("%d(%d) ", current->vertex, current->weight);
        current = current->next;
    }

    printf("\n");
}

// ❼ 동적으로 할당한 인접 리스트 노드를 모두 해제한다.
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

// ❽ 함수 동작을 확인하기 위한 간단한 실행 예시이다.
int main(void) {
    Graph G;

    initGraph(&G, 5);

    addEdge(&G, 0, 1, 10);
    addEdge(&G, 0, 2, 20);
    addEdge(&G, 1, 3, 30);
    addEdge(&G, 2, 4, 40);

    printf("0의 이웃 정점: ");
    printNeighbors(&G, 0);

    if (isAdjacent(&G, 0, 2)) {
        printf("정점 0과 정점 2는 인접합니다.\n");
    } else {
        printf("정점 0과 정점 2는 인접하지 않습니다.\n");
    }

    freeGraph(&G);
    return 0;
}
