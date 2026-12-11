#include <stdio.h>

int fibonacci(int n)
{
    if (n <= 2) {          // ❶ 기저 조건
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);  // ❷ 재귀 단계
}

int main(void)
{
    for (int i = 1; i <= 10; ++i) {
        printf("%d ", fibonacci(i));
    }
    printf("\n");
    return 0;
}
