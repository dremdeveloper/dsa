#include <stdio.h>

#define MAX_STAIRS 50

long long memo[MAX_STAIRS + 1] = {0};

long long climbStairs(int n) {

    // ❶ 기저 조건인 경우 바로 반환
    if (n == 1) return 1;
    if (n == 2) return 2;

    // ❷ 이미 구한 해라면, 해당 값을 반환
    if (memo[n] != 0) {
        return memo[n];
    }

    // ❸ 처음 구하는 경우라면, 계산 후 메모이제이션을 위해 저장
    memo[n] = climbStairs(n - 1) + climbStairs(n - 2);
    return memo[n];
}

int main() {
    int n;

    printf("계단 수를 입력하세요: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_STAIRS) {
        printf("1 이상 %d 이하의 정수를 입력하세요.\n", MAX_STAIRS);
        return 1;
    }

    printf("%d번째 계단을 오르는 방법: %lld\n", n, climbStairs(n));

    return 0;
}
