/*
 * Author : 박경록
 * Topic  : 16 재귀 호출 - 기저 조건, 호출 스택, 같은 계산을 반복하는 재귀와 메모이제이션
 */
#include <stdio.h>

/* 재귀 함수는 자기 자신을 호출하는 함수입니다. 더 이상 자신을 호출하지 않고 바로 값을 돌려주는
 * 조건을 기저 조건이라고 하는데, 이것이 없으면 호출이 끝없이 이어지다가 스택 공간이 바닥나
 * 프로그램이 비정상 종료됩니다(스택 오버플로).
 * depth는 호출 깊이를 들여쓰기로 보여 주기 위한 값으로, 계산과는 관계가 없습니다. */
long long factorial(int n, int depth)
{
    printf("%*sfactorial(%d) 호출\n", depth * 2, "", n);
    if (n <= 1) {
        printf("%*s기저 조건에 도달해 1을 돌려줍니다\n", depth * 2, "");
        return 1;
    }
    long long result = n * factorial(n - 1, depth + 1);
    printf("%*sfactorial(%d) = %lld 반환\n", depth * 2, "", n, result);
    return result;
}

/* 배열의 합도 "첫 원소 + 나머지 원소의 합"으로 나누면 재귀로 풀 수 있습니다.
 * 문제를 같은 모양의 더 작은 문제로 줄여 가는 이 사고방식이 트리 순회와 분할 정복의 바탕입니다. */
int sum(const int arr[], int n)
{
    if (n == 0) {
        return 0;
    }
    return arr[0] + sum(arr + 1, n - 1);
}

long calls = 0;

/* fib(n)은 fib(n-1)과 fib(n-2)를 각각 호출하는데, 그 안에서 같은 값을 또 계산합니다.
 * 그래서 n이 1 늘 때마다 호출 횟수가 약 1.6배씩 늘어납니다. */
long long fib(int n)
{
    calls++;
    if (n <= 1) {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}

/* 한 번 계산한 값을 배열에 저장해 두고 다시 쓰는 방법을 메모이제이션이라고 합니다.
 * 동적 계획법(DP)이 이 아이디어에서 출발합니다. */
long long memo[100];

long long fib_memo(int n)
{
    calls++;
    if (n <= 1) {
        return n;
    }
    if (memo[n] != 0) {
        return memo[n];
    }
    memo[n] = fib_memo(n - 1) + fib_memo(n - 2);
    return memo[n];
}

int main(void)
{
    printf("[1] 호출 스택 따라가기\n");
    factorial(4, 0);

    int arr[] = {3, 1, 4, 1, 5};
    printf("\n[2] 재귀로 배열의 합 구하기: %d\n", sum(arr, 5));

    printf("\n[3] 같은 계산을 반복하는 재귀\n");
    int targets[] = {10, 20, 30};
    int count = sizeof(targets) / sizeof(targets[0]);
    for (int i = 0; i < count; i++) {
        calls = 0;
        long long value = fib(targets[i]);
        printf("fib(%d) = %lld, 호출 횟수 %ld\n", targets[i], value, calls);
    }

    calls = 0;
    long long value = fib_memo(30);
    printf("fib_memo(30) = %lld, 호출 횟수 %ld\n", value, calls);

    return 0;
}

/*
 * Input  : 없음 (factorial(4), 배열 {3, 1, 4, 1, 5}, fib(10), fib(20), fib(30)을 계산합니다)
 * Output :
 *   [1] 호출 스택 따라가기
 *   factorial(4) 호출
 *     factorial(3) 호출
 *       factorial(2) 호출
 *         factorial(1) 호출
 *         기저 조건에 도달해 1을 돌려줍니다
 *       factorial(2) = 2 반환
 *     factorial(3) = 6 반환
 *   factorial(4) = 24 반환
 *
 *   [2] 재귀로 배열의 합 구하기: 14
 *
 *   [3] 같은 계산을 반복하는 재귀
 *   fib(10) = 55, 호출 횟수 177
 *   fib(20) = 6765, 호출 횟수 21891
 *   fib(30) = 832040, 호출 횟수 2692537
 *   fib_memo(30) = 832040, 호출 횟수 59
 */
