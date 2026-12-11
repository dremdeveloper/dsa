# 문법 튜터 5. 실행 중에 멈춘 프로그램 원인 찾기

## 프롬프트의 목적

컴파일은 되는데 실행하면 `Segmentation fault`가 뜨거나 아무 출력 없이 끝나 버릴 때 씁니다.

컴파일 오류는 컴파일러가 줄 번호를 알려 주지만, 실행 중 오류는 프로그램이 그냥 멈출 뿐이라 어디서부터 봐야 할지 막막합니다. 자료구조 코드에서 이런 오류는 대부분 NULL 포인터를 따라가거나, 배열 범위를 넘거나, 이미 해제한 메모리를 다시 쓰는 세 가지 중 하나입니다. 이 프롬프트는 AI가 오류 보고서를 읽는 방법을 알려 주고, 원인이 되는 입력과 줄을 내가 직접 찾도록 질문으로 이끌게 정해 둡니다.

먼저 아래처럼 AddressSanitizer(줄여서 ASan)를 켜고 다시 컴파일해 실행한 뒤, 그 출력을 함께 붙여 넣으면 AI가 훨씬 정확하게 짚습니다. ASan은 gcc와 clang에 들어 있는 메모리 오류 검사 도구로, 프로그램이 잘못된 메모리에 접근하는 순간 멈추고 몇 번째 줄인지 알려 줍니다.

```text
gcc -g -fsanitize=address -o main main.c
./main
```

윈도우의 MinGW gcc는 ASan을 지원하지 않습니다. 윈도우라면 WSL(윈도우 안에서 리눅스를 실행하는 기능)이나 비주얼 스튜디오의 `/fsanitize=address` 옵션을 씁니다.

## 이 프롬프트의 예상 결과

아래 [채운 예](#채운-예)처럼 빈 연결 리스트의 마지막 값을 구하다 멈춘 코드를 넣으면, 대략 이런 답이 돌아옵니다.

> 보고서에서 볼 곳은 세 줄입니다. `SEGV on unknown address 0x000000000008`은 0x8번지를 읽으려다 멈췄다는 뜻이고, `Hint: address points to the zero page`는 그 주소가 0 근처, 즉 NULL에서 조금 떨어진 곳이라는 뜻입니다. `#0 ... in last_value crash.c:11`이 멈춘 위치입니다.
>
> 0이 아니라 8인 이유는 `cur->next`가 NULL에서 next 멤버까지의 거리만큼 떨어진 곳을 읽기 때문입니다. 이 컴퓨터에서 Node는 int(4바이트), 빈 공간(4바이트), 포인터(8바이트) 순서라서 next가 8바이트 뒤에 있습니다.
>
> 그러면 11번째 줄에서 cur가 NULL이 되려면 last_value에 무엇이 넘어와야 할까요? 20번째 줄에서 넘긴 값을 보고 답해 주세요.

보고서 읽는 법, 멈춘 줄, 원인을 좁히는 질문이 나오고, 내가 답하면 그다음 힌트가 나옵니다. 고친 코드는 내가 고친 것을 보여 줄 때까지 나오지 않습니다.

## 프롬프트

코드 블록을 통째로 복사해 `{ }` 부분만 바꿔 넣습니다. ASan을 쓸 수 없는 환경이라면 `[오류 출력]`에 터미널에 보인 내용(`Segmentation fault` 한 줄이라도)을 그대로 넣습니다.

```text
C로 자료구조를 공부하는 중인데, 컴파일은 되지만 실행하면 프로그램이 멈춥니다.

[실행한 명령과 입력]
{gcc -g -fsanitize=address -o main main.c 다음 ./main, 입력은 없음}

[오류 출력]
{터미널에 나온 내용을 그대로 붙여 넣습니다}

[코드]
{코드 전체를 붙여 넣습니다}

[답변 규칙]
1. 오류 출력에서 꼭 봐야 할 줄만 골라 한국어로 풀어 주세요. 오류 종류(SEGV, heap-buffer-overflow, heap-use-after-free 등)가 무슨 뜻인지도 알려 주세요.
2. 프로그램이 멈춘 줄을 짚어 주세요.
3. 원인을 바로 말하지 말고, 그 줄에서 어떤 변수가 어떤 값일 때 멈추는지 내가 생각해 보도록 질문을 하나 해 주세요.
4. 내가 답하면 맞았는지 알려 주고, 그 값이 어디서 왔는지 거슬러 올라가는 질문을 이어서 해 주세요.
5. 원인을 내가 말하면 고칠 방향을 힌트로만 주세요. 고친 코드는 내가 보여 준 뒤에 확인해 주세요.
6. 마지막에 같은 종류의 오류를 미리 막으려면 코드를 쓸 때 무엇을 확인하면 되는지 한 문장으로 알려 주세요.
```

### 채운 예

아래 오류 출력은 gcc 13과 ASan이 실제로 출력한 내용에서 파일 경로만 줄인 것입니다. 주소와 프로세스 번호(`==535==`)는 실행할 때마다 달라집니다.

```text
C로 자료구조를 공부하는 중인데, 컴파일은 되지만 실행하면 프로그램이 멈춥니다.

[실행한 명령과 입력]
gcc -g -fsanitize=address -o crash crash.c 다음 ./crash, 입력은 없음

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
(위 프롬프트의 답변 규칙을 그대로 붙여 넣습니다)
```

ASan 없이 컴파일하면 같은 코드가 `Segmentation fault (core dumped)` 한 줄만 남기고 끝납니다. 두 출력을 비교해 보면 ASan이 왜 필요한지 알 수 있습니다.

## 자주 만나는 오류 종류

| 보고서의 오류 이름 | 뜻 | 자료구조 코드에서 흔한 원인 |
|---|---|---|
| SEGV on unknown address 0x0000...(작은 수) | NULL 근처의 주소에 접근 | 빈 리스트에서 `head->next`, 자식이 없는 트리 노드에서 `node->left->data` |
| stack-buffer-overflow | 지역 배열의 범위를 넘음 | 반복문 조건을 `i <= n`으로 씀 ([syntax 07번](../../syntax/README.md#코드를-바꿔-보며-확인할-것)에서 직접 만들어 볼 수 있습니다) |
| global-buffer-overflow | 전역 배열의 범위를 넘음 | 가득 찬 스택에 push, 크기를 MAX로 잡고 `stack[MAX]`에 접근 |
| heap-buffer-overflow | malloc으로 받은 공간의 범위를 넘음 | `malloc(n)`으로 받고 int n개를 씀(`malloc(n * sizeof(int))`이어야 함) |
| heap-use-after-free | 이미 free한 공간에 접근 | 노드를 free한 다음 `cur = cur->next`로 다음 노드로 이동 |
| detected memory leaks | 해제하지 않은 공간이 남음 | 리스트 전체를 해제하지 않고 프로그램 종료 |

같은 오류를 여러 번 만나다 보면 오류 이름만 보고도 어디를 봐야 할지 감이 옵니다. 오류를 하나 해결할 때마다 이 표의 어느 줄에 해당했는지 적어 두면 좋습니다.
