// circular_queue.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX_SIZE = 100;

// ❶ 큐 구조체 정의
struct Queue {
    int data[MAX_SIZE];
    int front;
    int rear;
};

// ❷ 큐 초기화 함수
void initQueue(Queue *q) {
    q->front = 0;
    q->rear = 0;
}

// ❸ 큐가 비어 있는지 확인하는 함수
bool isEmpty(Queue *q) {
    return q->front == q->rear;
}

// ❹ 큐가 가득 찼는지 확인하는 함수
bool isFull(Queue *q) {
    return (q->rear + 1) % MAX_SIZE == q->front;
}

// ❺ 큐에 원소를 추가하는 함수
void enqueue(Queue *q, int value) {
    if (isFull(q)) {
        cout << "Error: Queue is full. Cannot enqueue " << value << ".\n";
        return;
    }
    q->data[q->rear] = value;
    q->rear = (q->rear + 1) % MAX_SIZE;
    cout << "Enqueued: " << value << '\n';
}

// ❻ 큐에서 원소를 삭제하고 반환하는 함수
int dequeue(Queue *q) {
    if (isEmpty(q)) {
        cout << "Error: Queue is empty. Cannot dequeue.\n";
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

    // cout << "Dequeued: " << dequeue(&q); 로 쓰면 C++17에서는 "Dequeued: "가 먼저 출력되고 dequeue가 불립니다.
    // 빈 큐라면 오류 메시지가 그 뒤에 붙어 C와 출력 순서가 달라지므로, 값을 먼저 꺼내고 출력합니다.
    for (int i = 0; i < 4; i++) {   // 네 번째는 큐가 비어 있을 때 테스트
        int value = dequeue(&q);
        cout << "Dequeued: " << value << '\n';
    }

    return 0;
}
