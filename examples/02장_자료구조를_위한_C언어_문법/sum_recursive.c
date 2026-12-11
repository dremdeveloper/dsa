#include <stdio.h>

long long sum(int n)
{
    if (n == 0) {           // ❶ 기저 조건
        return 0;
    }
    return n + sum(n - 1);  // ❷ 재귀 단계
}

int main(void)
{
    printf("%lld\n", sum(1000000));
    return 0;
}
