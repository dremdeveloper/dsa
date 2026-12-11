# 03. 아는 언어와 나란히 놓고 읽기

파이썬이나 자바를 먼저 배운 사람이 C 코드를 읽을 때 씁니다.

C 코드를 아는 언어로 옮겨 한 줄씩 맞대 보면 대부분은 아는 개념을 다르게 적은 것입니다.

그대로 옮겨지지 않는 몇 줄이 C에서 새로 배울 부분입니다.

## 프롬프트

```text
나는 {파이썬}에 익숙하고 C는 배우는 중이야. 아래 C 코드를 {파이썬}으로 옮겨 줘.

[코드]
{C 코드}

[답변 규칙]
1. 두 코드를 줄 단위로 맞춰 나란히 보여 줘.
2. 그대로 옮겨지지 않는 부분(메모리 해제, 포인터 연산, 배열 길이 관리 같은 것)은 따로 표시하고 이유를 설명해 줘.
3. 두 코드가 같은 결과를 내는지 확인할 입력 예와 기대 출력을 하나 줘.
```

## 예시

```text
나는 파이썬에 익숙하고 C는 배우는 중이야. 아래 C 코드를 파이썬으로 옮겨 줘.

[코드]
void push_front(Node **head, int data)
{
    Node *node = malloc(sizeof(Node));
    node->data = data;
    node->next = *head;
    *head = node;
}

[답변 규칙]
1. 두 코드를 줄 단위로 맞춰 나란히 보여 줘.
2. 그대로 옮겨지지 않는 부분(메모리 해제, 포인터 연산, 배열 길이 관리 같은 것)은 따로 표시하고 이유를 설명해 줘.
3. 두 코드가 같은 결과를 내는지 확인할 입력 예와 기대 출력을 하나 줘.
```

## 예상 답변

```text
C                                        파이썬
void push_front(Node **head, int data)   def push_front(head, data):
    Node *node = malloc(sizeof(Node));       node = Node(data)
    node->data = data;                       (생성자에서 처리)
    node->next = *head;                      node.next = head
    *head = node;                            return node
```

> 그대로 옮겨지지 않는 부분
>
> - `Node **head`: 파이썬에는 변수의 주소를 넘기는 방법이 없습니다. 그래서 새 head를 돌려주고, 호출한 쪽에서 `head = push_front(head, 10)`으로 다시 대입합니다.
> - `malloc`: 파이썬은 객체를 만들 때 메모리를 알아서 받고, 해제하는 코드도 필요 없습니다.
>
> 확인용 입력: 빈 리스트에 10, 20, 30을 차례로 넣으면 두 코드 모두 30, 20, 10 순서가 되어야 합니다.

## 확인하기

`Node **head`는 [c/12_argument_passing.c](../../syntax/c/12_argument_passing.c)에서 다룹니다.

같은 번호의 [python/12_argument_passing.py](../../syntax/python/12_argument_passing.py)에 새 head를 돌려주는 push_front가 있으니 AI가 옮긴 코드와 비교해 봅니다.

3번 규칙으로 받은 입력을 두 코드에 넣어 결과가 같은지도 실행해 봅니다.
