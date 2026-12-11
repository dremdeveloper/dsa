// linked_list_stack.c를 C++로 옮긴 코드입니다. malloc과 free 대신 new와 delete를 씁니다.
#include <cstdlib>  // exit
#include <iostream>

using namespace std;

// ❶ 노드 구조체 정의
struct Node {
    int data;
    Node *next;
};

// ❷ 스택 구조체 정의
struct Stack {
    Node *top;
};

bool isEmpty(Stack *S);

// ❸ 스택 초기화
void initialize(Stack *S) {
    S->top = nullptr;
}

// ❹ 스택에 원소를 추가. 기본 new는 메모리가 부족하면 NULL 대신 예외를 던집니다.
void push(Stack *S, int x) {
    Node *newNode = new Node{x, S->top};
    S->top = newNode;
}

// ❺ 스택에서 원소를 제거하고 반환
int pop(Stack *S) {
    if (isEmpty(S)) {
        cout << "Error: Stack underflow" << endl;   // endl은 exit 전에 출력을 내보냅니다.
        exit(1);
    }
    Node *temp = S->top;
    int poppedData = temp->data;
    S->top = temp->next;
    delete temp;
    return poppedData;
}

// ❻ 스택이 비었는지 확인
bool isEmpty(Stack *S) {
    return S->top == nullptr;
}

int main() {
    Stack S;
    initialize(&S);

    push(&S, 1);
    push(&S, 3);
    cout << "isEmpty: " << isEmpty(&S) << '\n';     // bool은 0이나 1로 출력됩니다.

    cout << "Pop: " << pop(&S) << '\n';
    cout << "Pop: " << pop(&S) << '\n';
    cout << "isEmpty: " << isEmpty(&S) << '\n';

    pop(&S);    // 빈 스택에서 꺼내므로 오류 메시지를 출력하고 종료합니다.

    return 0;
}
