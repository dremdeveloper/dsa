#include <stdio.h>
#include <stdlib.h> // malloc, free, exit

// ❶ 노드 구조체 정의
typedef struct Node {
  int data;
  struct Node* next;
} Node;

// ❷ 스택 구조체 정의
typedef struct {
  Node* top;
} Stack;

void initialize(Stack* S);
void push(Stack* S, int x);
int pop(Stack* S);
int isEmpty(Stack* S);

// ❸ 스택 초기화
void initialize(Stack* S) {
  S->top = NULL;
}

// ❹ 스택에 원소를 추가
void push(Stack* S, int x) {
  Node* newNode = (Node*)malloc(sizeof(Node));
  if (newNode == NULL) {
    printf("Error: Memory allocation failed\n");
    exit(1);
  }
  newNode->data = x;
  newNode->next = S->top;
  S->top = newNode;
}

// ❺ 스택에서 원소를 제거하고 반환
int pop(Stack* S) {
  if (isEmpty(S)) {
    printf("Error: Stack underflow\n");
    exit(1);
  }
  Node* temp = S->top;
  int poppedData = temp->data;
  S->top = temp->next;
  free(temp);
  return poppedData;
}

// ❻ 스택이 비었는지 확인
int isEmpty(Stack* S) {
  return S->top == NULL;
}

int main() {
  Stack S;
  initialize(&S);

  push(&S, 1);
  push(&S, 3);
  printf("isEmpty: %d\n", isEmpty(&S));

  printf("Pop: %d\n", pop(&S));
  printf("Pop: %d\n", pop(&S));
  printf("isEmpty: %d\n", isEmpty(&S));

  pop(&S);

  return 0;
}
