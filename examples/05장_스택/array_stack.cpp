// array_stack.c를 C++로 옮긴 코드입니다.
#include <cstdlib>  // exit
#include <iostream>

using namespace std;

const int MAX_SIZE = 5;     // 스택의 최대 크기 정의

// ❶ 스택 구조체 정의
struct Stack {
    int data[MAX_SIZE];
    int top;
};

bool isEmpty(Stack *S);

// ❷ 스택 초기화
void initialize(Stack *S) {
    S->top = -1;
}

// ❸ 스택에 원소를 추가
void push(Stack *S, int x) {
    if (S->top >= MAX_SIZE - 1) {
        cout << "Error: Stack overflow" << endl;    // endl은 exit 전에 출력을 내보냅니다.
        exit(1);
    }
    S->data[++(S->top)] = x;
}

// ❹ 스택에서 원소를 제거하고 반환
int pop(Stack *S) {
    if (isEmpty(S)) {
        cout << "Error: Stack underflow" << endl;
        exit(1);
    }
    return S->data[(S->top)--];
}

// ❺ 스택이 비었는지 확인
bool isEmpty(Stack *S) {
    return S->top == -1;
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
