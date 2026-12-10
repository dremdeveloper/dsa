/*
 * Author : 박경록
 * Topic  : 01 변수와 자료형 - 정수, 실수, 문자, 참거짓, 자료형의 크기와 범위, 형변환
 */
#include <limits.h>
#include <stdbool.h>
#include <stdio.h>

int main(void)
{
    /* 변수는 값을 담아 두는 메모리 공간에 이름을 붙인 것입니다. C에서는 변수를 만들 때 어떤 종류의 값을 담을지(자료형)를
     * 먼저 정해야 하고, 자료형에 따라 차지하는 바이트 수와 담을 수 있는 값의 범위가 정해집니다. */
    int count = 10;            /* 정수 */
    long long total = 0;       /* 범위가 넓은 정수 */
    double average = 3.5;      /* 실수 */
    char grade = 'A';          /* 문자 하나 */
    bool found = false;        /* 참 또는 거짓, stdbool.h가 있어야 씁니다 */

    printf("[1] 변수의 값\n");
    printf("count = %d, total = %lld, average = %.1f, grade = %c, found = %d\n",
           count, total, average, grade, found);

    /* sizeof는 자료형이 차지하는 바이트 수를 알려 줍니다. long은 운영체제마다 크기가 달라서 리눅스와 macOS에서는 8바이트,
     * 윈도우에서는 4바이트입니다. 크기가 확실해야 하는 곳에는 long 대신 long long을 씁니다. */
    printf("\n[2] 자료형의 크기(바이트)\n");
    printf("char %zu, int %zu, long %zu, long long %zu, double %zu, bool %zu\n",
           sizeof(char), sizeof(int), sizeof(long), sizeof(long long), sizeof(double), sizeof(bool));

    /* int에 담을 수 있는 가장 큰 값은 약 21억입니다. 값이 최대 10억인 원소 10만 개를 더하면 이 범위를 훨씬 넘기 때문에
     * 합계를 담는 변수는 long long으로 만듭니다. 곱셈은 계산하는 도중에 넘칠 수 있으므로, 한쪽 값에 LL을 붙여
     * 처음부터 long long으로 계산하게 합니다. int끼리 곱한 결과가 범위를 넘으면 C에서는 결과를 보장할 수 없습니다. */
    printf("\n[3] 정수의 범위\n");
    printf("INT_MAX   = %d\n", INT_MAX);
    printf("LLONG_MAX = %lld\n", LLONG_MAX);
    total = 100000LL * 1000000000;
    printf("10만 x 10억 = %lld (int에는 담을 수 없는 값입니다)\n", total);

    /* 실수는 2진수로 저장되기 때문에 0.1처럼 2진수로 딱 떨어지지 않는 값에는 아주 작은 오차가 생깁니다.
     * 그래서 실수끼리는 ==로 비교하지 않고, 두 값의 차이가 충분히 작은지로 비교합니다. */
    double sum_real = 0.1 + 0.2;
    double diff = sum_real - 0.3;
    if (diff < 0) {
        diff = -diff;
    }
    printf("\n[4] 실수의 오차\n");
    printf("0.1 + 0.2 = %.17f\n", sum_real);
    printf("0.1 + 0.2 == 0.3 : %s\n", sum_real == 0.3 ? "참" : "거짓");
    printf("차이가 0.000000001보다 작은가: %s\n", diff < 1e-9 ? "참" : "거짓");

    /* 정수끼리 나누면 소수점 아래를 버린 정수가 나옵니다. 평균처럼 실수 결과가 필요하면
     * 한쪽을 (double)로 바꾼 뒤 나눕니다. 자료형을 바꾸는 것을 형변환이라고 합니다. */
    int score_sum = 7, people = 2;
    printf("\n[5] 형변환\n");
    printf("score_sum / people         = %d\n", score_sum / people);
    printf("(double)score_sum / people = %.1f\n", (double)score_sum / people);
    printf("(int)3.9                   = %d (소수점 아래를 버립니다)\n", (int)3.9);

    /* char는 1바이트짜리 정수입니다. 문자 'A'는 실제로 숫자 65로 저장되어 있습니다. 자세한 내용은 10번 파일에서 다룹니다. */
    printf("\n[6] 문자도 정수\n");
    printf("'%c'에 저장된 값: %d\n", grade, grade);

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output : [2]의 long 크기는 윈도우에서 4로 나옵니다.
 *   [1] 변수의 값
 *   count = 10, total = 0, average = 3.5, grade = A, found = 0
 *
 *   [2] 자료형의 크기(바이트)
 *   char 1, int 4, long 8, long long 8, double 8, bool 1
 *
 *   [3] 정수의 범위
 *   INT_MAX   = 2147483647
 *   LLONG_MAX = 9223372036854775807
 *   10만 x 10억 = 100000000000000 (int에는 담을 수 없는 값입니다)
 *
 *   [4] 실수의 오차
 *   0.1 + 0.2 = 0.30000000000000004
 *   0.1 + 0.2 == 0.3 : 거짓
 *   차이가 0.000000001보다 작은가: 참
 *
 *   [5] 형변환
 *   score_sum / people         = 3
 *   (double)score_sum / people = 3.5
 *   (int)3.9                   = 3 (소수점 아래를 버립니다)
 *
 *   [6] 문자도 정수
 *   'A'에 저장된 값: 65
 */
