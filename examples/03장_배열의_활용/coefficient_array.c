#include <stdio.h>

int main(void)
{
    // ❶ 인덱스를 지수로 삼아 계수 저장
    int coeff[] = {7, 3, -2, 0, 0, 3};
    int deg = 5;
    int first = 1;

    // ❷ 최고차항부터 거꾸로 순회, 계수가 0인 항은 건너뜀
    for (int i = deg; i >= 0; i--) {
        if (coeff[i] == 0)
            continue;

        // ❸ 첫 항은 계수만, 이후 항은 부호와 함께 출력
        if (first) {
            printf("%d", coeff[i]);
            first = 0;
        } else {
            printf(" %+d", coeff[i]);
        }

        // ❹ 지수가 1 이상이면 x^지수 출력
        if (i >= 1)
            printf("x^%d", i);
    }
    putchar('\n');

    return 0;
}
