// array_queue.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX_SIZE = 100;

// 큐 구조체 정의
struct Queue {
    int data[MAX_SIZE];
    int front;
    int rear;
};

// 큐 초기화 함수
void initQueue(Queue *q) {
    q->front = 0;
    q->rear = -1;
}

// 큐가 비어 있는지 확인하는 함수
bool isEmpty(Queue *q) {
    return q->front == q->rear + 1;
}

// 큐가 가득 찼는지 확인하는 함수
bool isFull(Queue *q) {
    return q->rear == MAX_SIZE - 1;
}

// 큐에 원소를 추가하는 함수
void enqueue(Queue *q, int value) {
    if (isFull(q)) {
        cout << "Error : Queue is full. Cannot enqueue " << value << ".\n";
        return;
    }
    q->rear++;
    q->data[q->rear] = value;
    cout << "Enqueued : " << value << '\n';
}

// 큐에서 원소를 삭제하고 반환하는 함수
int dequeue(Queue *q) {
    if (isEmpty(q)) {
        cout << "Error : Queue is empty. Cannot dequeue.\n";
        return -1;  // 오류 값 반환
    }
    int value = q->data[q->front];
    q->front++;
    return value;
}

int main() {
    Queue q;
    // ❶ 큐를 초기화 하는 부분
    initQueue(&q);

    // ❷ enqueue 동작 확인
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    // ❸ dequeue 동작 확인
    for (int i = 0; i < 3; i++) {
        int value = dequeue(&q);    // 꺼낸 다음에 출력합니다. 이유는 circular_queue.cpp의 main 주석에 있습니다.
        cout << "Dequeued : " << value << '\n';
    }

    // ❹ 큐가 비어 있을 때 테스트
    int result = dequeue(&q);
    if (result != -1) {
        cout << "Dequeued : " << result << '\n';
    }

    return 0;
}
