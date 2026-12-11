#include <stdio.h>
#include <stdlib.h>

//❶ 노드 구조체 정의
typedef struct Node {
    int data;
    struct Node* next;
} Node;

//❷ 큐 구조체 정의
typedef struct {
    Node* front;
    Node* rear;
} Queue;

//❸ 큐 초기화 함수
void initQueue(Queue* q) {
    q->front = NULL;
    q->rear = NULL;
}

//❹ 큐가 비어 있는지 확인하는 함수
int isEmpty(Queue* q) {
    return q->front == NULL;
}

//❺ 큐에 원소를 추가하는 함수
void enqueue(Queue* q, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) {
        printf("Error: Memory allocation failed.\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;

    if (isEmpty(q)) {
        q->front = q->rear = newNode;
    }
    else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    printf("Enqueued: %d\n", value);
}

//❻ 큐에서 원소를 삭제하고 반환하는 함수
int dequeue(Queue* q) {
    if (isEmpty(q)) {
        printf("Error: Queue is empty. Cannot dequeue.\n");
        return -1;
    }
    Node* temp = q->front;
    int value = temp->data;
    q->front = q->front->next;

    if (q->front == NULL) {
        q->rear = NULL;
    }

    free(temp);
    return value;
}

int main() {
    Queue q;
    initQueue(&q);

    // 테스트 코드
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    return 0;
}
