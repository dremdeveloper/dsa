#include <stdio.h>
#include <stdlib.h>
#define MAX_SIZE 100

// ❶ 큐 구조체 정의
typedef struct {
    int data[MAX_SIZE];
    int front;
    int rear;
} Queue;

// ❷ 큐 초기화 함수
void initQueue(Queue *q) {
    q->front = 0;
    q->rear = 0;
}

// ❸ 큐가 비어 있는지 확인하는 함수
int isEmpty(Queue *q) {
    return q->front == q->rear;
}

// ❹ 큐가 가득 찼는지 확인하는 함수
int isFull(Queue *q) {
    return (q->rear + 1) % MAX_SIZE == q->front;
}

// ❺ 큐에 원소를 추가하는 함수
void enqueue(Queue *q, int value) {
    if (isFull(q)) {
        printf("Error: Queue is full. Cannot enqueue %d.\n", value);
        return;
    }
    q->data[q->rear] = value;
    q->rear = (q->rear + 1) % MAX_SIZE;
    printf("Enqueued: %d\n", value);
}

// ❻ 큐에서 원소를 삭제하고 반환하는 함수
int dequeue(Queue *q) {
    if (isEmpty(q)) {
        printf("Error: Queue is empty. Cannot dequeue.\n");
        return -1;
    }
    int value = q->data[q->front];
    q->front = (q->front + 1) % MAX_SIZE;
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

    // 큐가 비어있을 때 테스트
    printf("Dequeued: %d\n", dequeue(&q));

    return 0;
}
