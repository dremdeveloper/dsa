/*
 * Author : 박경록
 * Topic  : 22 오류 처리와 assert - 반환값으로 실패 알리기, 결과는 포인터로 돌려받기, assert로 가정 확인하기
 */
#include <assert.h>
#include <stdbool.h>
#include <stdio.h>

#define CAPACITY 3

int stack[CAPACITY];
int top = -1;

/* C에는 예외가 없어서 함수가 실패를 알리는 방법을 직접 정해야 합니다. 여기서는 성공하면 true, 실패하면 false를 돌려주고,
 * 꺼낸 값은 포인터로 받은 변수에 넣어 주는 방식을 씁니다. scanf, malloc 같은 표준 라이브러리 함수도
 * 대부분 반환값으로 실패를 알리므로, 반환값을 확인하지 않으면 실패를 모르고 지나치게 됩니다. */
bool push(int value)
{
    if (top == CAPACITY - 1) {
        return false;
    }
    stack[++top] = value;
    return true;
}

bool pop(int *out)
{
    if (top == -1) {
        return false;
    }
    *out = stack[top--];
    return true;
}

int main(void)
{
    printf("[1] 크기 %d인 스택에 네 번 넣기\n", CAPACITY);
    for (int value = 1; value <= 4; value++) {
        if (push(value)) {
            printf("push(%d): 성공\n", value);
        } else {
            printf("push(%d): 실패 (가득 찼습니다)\n", value);
        }
    }

    printf("\n[2] 네 번 꺼내기\n");
    for (int i = 0; i < 4; i++) {
        int value;
        if (pop(&value)) {
            printf("pop: %d\n", value);
        } else {
            printf("pop: 실패 (비어 있습니다)\n");
        }
    }

    /* assert(조건)은 조건이 거짓이면 파일 이름과 줄 번호를 출력하고 프로그램을 멈춥니다. "여기서는 반드시 이래야 한다"는 가정을
     * 코드에 적어 두는 용도라서, 자료구조를 구현하는 동안 실수를 일찍 잡아 줍니다. 다만 NDEBUG를 정의하고 컴파일하면
     * assert가 모두 사라집니다. 그래서 잘못된 입력처럼 실제로 일어날 수 있는 오류는 assert가 아니라 반환값으로 처리합니다. */
    assert(top == -1);
    printf("\n[3] assert(top == -1)을 통과했습니다\n");

    return 0;
}

/*
 * Input  : 없음 (코드 안에서 1부터 4까지 넣고 네 번 꺼냅니다)
 * Output :
 *   [1] 크기 3인 스택에 네 번 넣기
 *   push(1): 성공
 *   push(2): 성공
 *   push(3): 성공
 *   push(4): 실패 (가득 찼습니다)
 *
 *   [2] 네 번 꺼내기
 *   pop: 3
 *   pop: 2
 *   pop: 1
 *   pop: 실패 (비어 있습니다)
 *
 *   [3] assert(top == -1)을 통과했습니다
 */
