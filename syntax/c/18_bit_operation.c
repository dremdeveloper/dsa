/*
 * Author : 박경록
 * Topic  : 18 비트 연산 - &, |, ^, ~, 시프트, 짝홀과 2의 거듭제곱 판별, 특정 비트 다루기, 부분 집합 나열
 */
#include <stdio.h>

/* 정수의 아래 8비트를 2진수로 출력합니다. (x >> i) & 1은 x의 i번째 비트가 1인지 0인지를 꺼내는 식입니다. */
void print_bits(unsigned int x)
{
    for (int i = 7; i >= 0; i--) {
        putchar(((x >> i) & 1u) ? '1' : '0');
    }
}

int main(void)
{
    /* 비트 연산은 정수를 2진수 자리 하나하나(비트)로 보고 계산합니다. 시프트는 부호 있는 음수에서 결과가 컴파일러마다
     * 다를 수 있어서, 비트를 다룰 때는 부호 없는 정수(unsigned)를 쓰는 편이 안전합니다. */
    unsigned int a = 12;   /* 00001100 */
    unsigned int b = 10;   /* 00001010 */
    printf("[1] 기본 연산 (a = 12, b = 10)\n");
    printf("a       = "); print_bits(a);            printf(" (%u)\n", a);
    printf("b       = "); print_bits(b);            printf(" (%u)\n", b);
    printf("a & b   = "); print_bits(a & b);        printf(" (%u) 둘 다 1인 자리\n", a & b);
    printf("a | b   = "); print_bits(a | b);        printf(" (%u) 하나라도 1인 자리\n", a | b);
    printf("a ^ b   = "); print_bits(a ^ b);        printf(" (%u) 서로 다른 자리\n", a ^ b);
    printf("~a      = "); print_bits(~a & 0xFFu);   printf(" (아래 8비트만)\n");
    printf("a << 1  = "); print_bits(a << 1);       printf(" (%u) 2를 곱한 것과 같습니다\n", a << 1);
    printf("a >> 2  = "); print_bits(a >> 2);       printf(" (%u) 4로 나눈 몫과 같습니다\n", a >> 2);

    /* 자주 쓰는 비트 기술입니다. x & 1은 마지막 비트라서 짝홀을 알려 주고, 2의 거듭제곱은 1이 딱 하나뿐이라
     * x & (x - 1)이 0이 됩니다. 1u << k는 k번째 비트만 1인 수로, 특정 비트를 켜고 끄고 확인할 때 씁니다. */
    printf("\n[2] 자주 쓰는 비트 기술\n");
    for (unsigned int x = 5; x <= 8; x++) {
        printf("%u: %s, 2의 거듭제곱 %s\n", x, (x & 1u) ? "홀수" : "짝수",
               (x != 0 && (x & (x - 1)) == 0) ? "예" : "아니오");
    }
    unsigned int flags = 0;
    flags |= 1u << 3;           /* 3번 비트 켜기 */
    flags |= 1u << 0;           /* 0번 비트 켜기 */
    printf("3번, 0번 비트를 켠 값: "); print_bits(flags); printf("\n");
    flags &= ~(1u << 3);        /* 3번 비트 끄기 */
    printf("3번 비트를 끈 값    : "); print_bits(flags); printf("\n");
    printf("0번 비트가 켜져 있는가: %s\n", (flags >> 0) & 1u ? "예" : "아니오");

    /* 켜진 비트 수 세기: x &= x - 1은 가장 오른쪽의 1을 하나씩 지우므로, 1의 개수만큼만 반복합니다. */
    unsigned int value = 0xB6;   /* 10110110 */
    int ones = 0;
    for (unsigned int x = value; x != 0; x &= x - 1) {
        ones++;
    }
    printf("\n[3] "); print_bits(value); printf("에서 1의 개수: %d\n", ones);

    /* 원소가 n개인 집합의 부분 집합은 2^n개입니다. 0부터 2^n - 1까지의 정수를 하나씩 보면서 i번째 비트가 1이면
     * i번째 원소를 넣는다고 읽으면 모든 부분 집합을 빠짐없이 만들 수 있습니다. 모든 경우를 다 따져 보는 완전 탐색 문제에서 씁니다. */
    const char items[] = {'a', 'b', 'c'};
    int n = 3;
    printf("\n[4] {a, b, c}의 부분 집합 %d개\n", 1 << n);
    for (int mask = 0; mask < (1 << n); mask++) {
        print_bits((unsigned int)mask);
        printf(" {");
        int first = 1;
        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                printf(first ? "%c" : ", %c", items[i]);
                first = 0;
            }
        }
        printf("}\n");
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 기본 연산 (a = 12, b = 10)
 *   a       = 00001100 (12)
 *   b       = 00001010 (10)
 *   a & b   = 00001000 (8) 둘 다 1인 자리
 *   a | b   = 00001110 (14) 하나라도 1인 자리
 *   a ^ b   = 00000110 (6) 서로 다른 자리
 *   ~a      = 11110011 (아래 8비트만)
 *   a << 1  = 00011000 (24) 2를 곱한 것과 같습니다
 *   a >> 2  = 00000011 (3) 4로 나눈 몫과 같습니다
 *
 *   [2] 자주 쓰는 비트 기술
 *   5: 홀수, 2의 거듭제곱 아니오
 *   6: 짝수, 2의 거듭제곱 아니오
 *   7: 홀수, 2의 거듭제곱 아니오
 *   8: 짝수, 2의 거듭제곱 예
 *   3번, 0번 비트를 켠 값: 00001001
 *   3번 비트를 끈 값    : 00000001
 *   0번 비트가 켜져 있는가: 예
 *
 *   [3] 10110110에서 1의 개수: 5
 *
 *   [4] {a, b, c}의 부분 집합 8개
 *   00000000 {}
 *   00000001 {a}
 *   00000010 {b}
 *   00000011 {a, b}
 *   00000100 {c}
 *   00000101 {a, c}
 *   00000110 {b, c}
 *   00000111 {a, b, c}
 */
