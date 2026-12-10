/*
 * Author : 박경록
 * Topic  : 06 함수 기초 - 정의와 반환값, 함수 원형, 지역 변수와 전역 변수, 변수가 보이는 범위, static 지역 변수
 */
#include <stdbool.h>
#include <stdio.h>

/* 함수 원형(선언)입니다. main보다 아래에 정의한 함수를 main에서 쓰려면, 이름과 매개변수, 반환형을 이렇게 먼저 알려 줘야 합니다.
 * 원형이 없으면 컴파일러가 함수의 모양을 몰라 오류나 경고를 냅니다. */
bool is_prime(int n);
void print_line(int length);

/* 전역 변수는 함수 밖에서 선언해 모든 함수에서 보이고, 프로그램이 끝날 때까지 남아 있습니다.
 * 어디서든 바꿀 수 있어 편하지만, 누가 언제 바꿨는지 추적하기 어려워 꼭 필요한 곳에만 씁니다. */
int call_count = 0;

/* 함수는 입력(매개변수)을 받아 결과(반환값)를 돌려주는 코드 묶음입니다. 자료구조 코드도 push, pop, search처럼
 * 연산마다 함수로 나누어 두면 각 연산이 무엇을 받아 무엇을 돌려주는지 이름만 보고 알 수 있습니다. */
int max_of(int a, int b)
{
    call_count++;
    return a > b ? a : b;
}

/* static을 붙인 지역 변수는 함수가 끝나도 사라지지 않고 다음 호출 때 이전 값에서 이어집니다.
 * 처음 한 번만 0으로 초기화되고, 다른 함수에서는 보이지 않는다는 점이 전역 변수와 다릅니다. */
int next_id(void)
{
    static int id = 0;
    id++;
    return id;
}

int main(void)
{
    printf("[1] 값을 돌려주는 함수\n");
    printf("max_of(3, 9) = %d, max_of(12, 4) = %d\n", max_of(3, 9), max_of(12, 4));
    printf("max_of가 불린 횟수(전역 변수): %d\n", call_count);

    printf("\n[2] 원형을 먼저 선언하고 아래에 정의한 함수\n");
    printf("20 이하의 소수: ");
    for (int n = 1; n <= 20; n++) {
        if (is_prime(n)) {
            printf("%d ", n);
        }
    }
    printf("\n");
    print_line(20);

    /* 지역 변수는 선언된 중괄호 블록 안에서만 쓸 수 있습니다. 안쪽 블록에서 같은 이름으로 다시 선언하면
     * 그 블록 안에서는 안쪽 변수가 바깥 변수를 가립니다. 헷갈리기 쉬우므로 이름이 겹치지 않게 짓는 편이 좋습니다. */
    int x = 1;
    {
        int x = 2;
        printf("\n[3] 안쪽 블록의 x = %d\n", x);
    }
    printf("    바깥 블록의 x = %d\n", x);

    printf("\n[4] static 지역 변수: ");
    for (int i = 0; i < 3; i++) {
        printf("%d ", next_id());
    }
    printf("\n");

    return 0;
}

/* n이 소수인지 검사합니다. 약수는 i와 n / i처럼 짝을 이루므로 i * i <= n까지만 나눠 보면 됩니다.
 * 그래서 반복 횟수가 n이 아니라 √n에 비례합니다. */
bool is_prime(int n)
{
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

/* 반환값이 없는 함수는 반환형을 void로 적습니다. */
void print_line(int length)
{
    for (int i = 0; i < length; i++) {
        putchar('-');
    }
    putchar('\n');
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 값을 돌려주는 함수
 *   max_of(3, 9) = 9, max_of(12, 4) = 12
 *   max_of가 불린 횟수(전역 변수): 2
 *
 *   [2] 원형을 먼저 선언하고 아래에 정의한 함수
 *   20 이하의 소수: 2 3 5 7 11 13 17 19
 *   --------------------
 *
 *   [3] 안쪽 블록의 x = 2
 *       바깥 블록의 x = 1
 *
 *   [4] static 지역 변수: 1 2 3
 */
