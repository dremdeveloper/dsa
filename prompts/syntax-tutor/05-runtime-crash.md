# 05. 실행 중에 멈춘 원인 찾기

컴파일은 되는데 실행하면 `Segmentation fault`로 멈추거나 아무 출력 없이 끝날 때 씁니다.

자료구조 코드에서 이런 오류는 대부분 셋 중 하나입니다.

NULL 포인터를 따라갔거나, 배열 범위를 넘었거나, 해제한 메모리를 다시 썼습니다.

이 프롬프트는 오류 보고서 읽는 법을 알려 주고, 원인이 된 값은 질문으로 내가 찾게 합니다.

## 준비

먼저 AddressSanitizer(ASan)를 켜고 다시 컴파일해 실행합니다.

ASan은 gcc와 clang에 들어 있는 메모리 검사 도구입니다.

잘못된 메모리에 접근하는 순간 멈추고 몇 번째 줄인지 알려 줍니다.

```bash
gcc -g -fsanitize=address -o main main.c
./main
```

윈도우의 MinGW gcc는 ASan을 지원하지 않습니다.

WSL이나 Visual Studio의 `/fsanitize=address` 옵션을 씁니다.

ASan을 쓸 수 없으면 터미널에 보인 내용을 `Segmentation fault` 한 줄이라도 그대로 넣습니다.

## 프롬프트

```text
C로 자료구조를 공부하는 중이야. 컴파일은 되는데 실행하면 프로그램이 멈춰.

[실행한 명령과 입력]
{gcc -g -fsanitize=address -o main main.c 다음 ./main, 입력 없음}

[오류 출력]
{터미널에 나온 내용}

[코드]
{코드 전체}

[답변 규칙]
1. 오류 출력에서 꼭 봐야 할 줄만 골라 한국어로 풀어 줘. 오류 종류(SEGV, heap-buffer-overflow, heap-use-after-free 등)의 뜻도 알려 줘.
2. 프로그램이 멈춘 줄을 짚어 줘.
3. 원인을 바로 말하지 말고, 그 줄에서 어떤 변수가 어떤 값일 때 멈추는지 내가 생각해 보게 질문을 하나 해 줘.
4. 내가 답하면 맞았는지 알려 주고, 그 값이 어디서 왔는지 거슬러 올라가는 질문을 이어서 해 줘.
5. 내가 원인을 말하면 고칠 방향만 힌트로 줘. 고친 코드는 내가 보여 준 뒤에 확인해 줘.
6. 마지막에 같은 오류를 미리 막으려면 코드를 쓸 때 무엇을 확인하면 되는지 한 문장으로 알려 줘.
```

## 예시

오류 출력은 gcc 13과 ASan이 실제로 낸 내용에서 파일 경로만 줄인 것입니다.

주소와 프로세스 번호(`==535==`)는 실행할 때마다 다릅니다.

```text
C로 자료구조를 공부하는 중이야. 컴파일은 되는데 실행하면 프로그램이 멈춰.

[실행한 명령과 입력]
gcc -g -fsanitize=address -o crash crash.c 다음 ./crash, 입력 없음

[오류 출력]
AddressSanitizer:DEADLYSIGNAL
=================================================================
==535==ERROR: AddressSanitizer: SEGV on unknown address 0x000000000008 (pc 0x55abf305127d bp 0x7ffc62000740 sp 0x7ffc62000720 T0)
==535==The signal is caused by a READ memory access.
==535==Hint: address points to the zero page.
    #0 0x55abf305127d in last_value crash.c:11
    #1 0x55abf30512dc in main crash.c:20

[코드]
#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int last_value(Node *head)
{
    Node *cur = head;
    while (cur->next != NULL) {
        cur = cur->next;
    }
    return cur->data;
}

int main(void)
{
    Node *head = NULL;
    printf("%d\n", last_value(head));
    return 0;
}

[답변 규칙]
1. 오류 출력에서 꼭 봐야 할 줄만 골라 한국어로 풀어 줘. 오류 종류(SEGV, heap-buffer-overflow, heap-use-after-free 등)의 뜻도 알려 줘.
2. 프로그램이 멈춘 줄을 짚어 줘.
3. 원인을 바로 말하지 말고, 그 줄에서 어떤 변수가 어떤 값일 때 멈추는지 내가 생각해 보게 질문을 하나 해 줘.
4. 내가 답하면 맞았는지 알려 주고, 그 값이 어디서 왔는지 거슬러 올라가는 질문을 이어서 해 줘.
5. 내가 원인을 말하면 고칠 방향만 힌트로 줘. 고친 코드는 내가 보여 준 뒤에 확인해 줘.
6. 마지막에 같은 오류를 미리 막으려면 코드를 쓸 때 무엇을 확인하면 되는지 한 문장으로 알려 줘.
```

ASan 없이 컴파일하면 같은 코드가 `Segmentation fault (core dumped)` 한 줄만 남깁니다.

## 예상 답변

> 볼 곳은 세 줄입니다.
>
> `SEGV on unknown address 0x000000000008`은 0x8번지를 읽으려다 멈췄다는 뜻입니다.
>
> `address points to the zero page`는 그 주소가 NULL 근처라는 뜻이고, `#0 ... in last_value crash.c:11`이 멈춘 위치입니다.
>
> 0이 아니라 8인 이유는 `cur->next`가 NULL에서 next 멤버까지의 거리만큼 떨어진 곳을 읽기 때문입니다.
>
> 이 환경에서 Node는 int 4바이트, 빈 공간 4바이트, 포인터 8바이트 순서라 next가 8바이트 뒤에 있습니다.
>
> 그러면 11번째 줄에서 cur가 NULL이 되려면 last_value에 무엇이 넘어와야 할까요?
>
> 20번째 줄에서 넘긴 값을 보고 답해 주세요.

## 자주 만나는 오류

| 보고서의 오류 이름 | 뜻 | 자료구조 코드에서 흔한 원인 |
|---|---|---|
| SEGV on unknown address 0x0000...(작은 수) | NULL 근처 주소에 접근 | 빈 리스트에서 `head->next`, 자식이 없는 노드에서 `node->left->data` |
| stack-buffer-overflow | 지역 배열의 범위를 넘음 | 반복 조건을 `i <= n`으로 씀 |
| global-buffer-overflow | 전역 배열의 범위를 넘음 | 가득 찬 스택에 push해서 `stack[MAX]`에 씀 |
| heap-buffer-overflow | malloc으로 받은 공간의 범위를 넘음 | `malloc(n)`으로 받고 int n개를 씀. `malloc(n * sizeof(int))`여야 함 |
| heap-use-after-free | free한 공간에 접근 | 노드를 free한 다음 `cur = cur->next`로 이동 |
| detected memory leaks | 해제하지 않은 공간이 남음 | 리스트 전체를 해제하지 않고 종료 |

## 확인하기

고친 뒤에도 ASan을 켠 채 다시 실행해서 보고서가 더 나오지 않는지 봅니다.

stack-buffer-overflow는 [c/07_array.c](../../syntax/c/07_array.c)의 반복 조건 `i < n`을 `i <= n`으로 바꾸면 직접 만들어 볼 수 있습니다.
