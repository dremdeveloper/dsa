// linked_list_queue.c를 C++로 옮긴 코드입니다. malloc과 free 대신 new와 delete를 씁니다.
#include <iostream>

using namespace std;

// ❶ 노드 구조체 정의
struct Node {
    int data;
    Node *next;
};

// ❷ 큐 구조체 정의
struct Queue {
    Node *front;
    Node *rear;
};

// ❸ 큐 초기화 함수
void initQueue(Queue *q) {
    q->front = nullptr;
    q->rear = nullptr;
}

// ❹ 큐가 비어 있는지 확인하는 함수
bool isEmpty(Queue *q) {
    return q->front == nullptr;
}

// ❺ 큐에 원소를 추가하는 함수. 기본 new는 메모리가 부족하면 NULL 대신 예외를 던집니다.
void enqueue(Queue *q, int value) {
    Node *newNode = new Node{value, nullptr};

    if (isEmpty(q)) {
        q->front = q->rear = newNode;
    }
    else {
        q->rear->next = newNode;
        q->rear = newNode;
    }
    cout << "Enqueued: " << value << '\n';
}

// ❻ 큐에서 원소를 삭제하고 반환하는 함수
int dequeue(Queue *q) {
    if (isEmpty(q)) {
        cout << "Error: Queue is empty. Cannot dequeue.\n";
        return -1;
    }
    Node *temp = q->front;
    int value = temp->data;
    q->front = q->front->next;

    if (q->front == nullptr) {
        q->rear = nullptr;
    }

    delete temp;
    return value;
}

int main() {
    Queue q;
    initQueue(&q);

    // 테스트 코드
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    // 값을 먼저 꺼내고 출력합니다. 이유는 circular_queue.cpp의 main 주석에 있습니다.
    for (int i = 0; i < 4; i++) {   // 네 번째는 큐가 비어 있을 때 테스트
        int value = dequeue(&q);
        cout << "Dequeued: " << value << '\n';
    }

    return 0;
}
