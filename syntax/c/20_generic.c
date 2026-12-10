/*
 * Author : 박경록
 * Topic  : 20 제네릭 - 자료형과 상관없는 코드, void 포인터와 원소 크기, 비교 함수로 최댓값 찾기, 자료형 검사가 사라지는 위험
 */
#include <stdio.h>
#include <string.h>

/* C에는 자료형을 나중에 정하는 문법(C++의 템플릿, 자바의 제네릭)이 없습니다. 그래서 어떤 자료형의 주소든 담을 수 있는
 * void *와 원소 하나의 바이트 크기를 함께 받아 메모리를 바이트 단위로 다룹니다. 표준 라이브러리의 qsort가 이 방식입니다.
 * void *는 그대로 읽거나 쓸 수 없어서, 1바이트씩 다루는 unsigned char *로 바꿔서 씁니다. */
void swap_any(void *a, void *b, size_t size)
{
    unsigned char *p = a;
    unsigned char *q = b;
    for (size_t i = 0; i < size; i++) {
        unsigned char temp = p[i];
        p[i] = q[i];
        q[i] = temp;
    }
}

/* 배열에서 가장 큰 원소의 주소를 돌려줍니다. i번째 원소의 주소는 "시작 주소 + i * 원소 크기"로 계산하고,
 * 두 원소 중 어느 쪽이 큰지는 함수 포인터로 받은 비교 함수에 맡깁니다(17번 파일). */
const void *max_any(const void *base, size_t n, size_t size, int (*cmp)(const void *, const void *))
{
    const unsigned char *bytes = base;
    const void *best = base;
    for (size_t i = 1; i < n; i++) {
        const void *current = bytes + i * size;
        if (cmp(current, best) > 0) {
            best = current;
        }
    }
    return best;
}

int compare_int(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int compare_double(const void *a, const void *b)
{
    double x = *(const double *)a;
    double y = *(const double *)b;
    return (x > y) - (x < y);
}

/* 문자열 배열의 원소는 char *이므로, 비교 함수가 받는 것은 "char *를 가리키는 포인터"입니다. 한 번 더 따라가야 문자열이 나옵니다. */
int compare_string(const void *a, const void *b)
{
    const char *x = *(const char *const *)a;
    const char *y = *(const char *const *)b;
    return strcmp(x, y);
}

int main(void)
{
    int i1 = 1, i2 = 2;
    double d1 = 1.5, d2 = 2.5;
    swap_any(&i1, &i2, sizeof(int));
    swap_any(&d1, &d2, sizeof(double));
    printf("[1] 같은 swap_any로 int와 double 바꾸기: i1 = %d, i2 = %d, d1 = %.1f, d2 = %.1f\n", i1, i2, d1, d2);

    int numbers[] = {7, 42, 3, 19};
    double prices[] = {9.5, 3.25, 12.75};
    const char *names[] = {"lee", "park", "kim"};
    printf("\n[2] 같은 max_any로 세 가지 배열의 최댓값 찾기\n");
    printf("int    : %d\n", *(const int *)max_any(numbers, 4, sizeof(int), compare_int));
    printf("double : %.2f\n", *(const double *)max_any(prices, 3, sizeof(double), compare_double));
    printf("string : %s\n", *(const char *const *)max_any(names, 3, sizeof(char *), compare_string));

    /* void *를 쓰면 컴파일러가 자료형을 검사해 주지 못합니다. int 배열에 compare_double을 넘기거나 원소 크기를 잘못 넘겨도
     * 컴파일은 그대로 되고 결과만 틀립니다. 자료형과 비교 함수, 원소 크기를 정확히 짝지어 주는 것은 프로그래머의 몫이고,
     * C++의 템플릿과 자바의 제네릭은 이 검사를 컴파일러가 대신 해 주도록 만든 문법입니다. */
    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 int, double, 문자열 배열을 사용합니다)
 * Output :
 *   [1] 같은 swap_any로 int와 double 바꾸기: i1 = 2, i2 = 1, d1 = 2.5, d2 = 1.5
 *
 *   [2] 같은 max_any로 세 가지 배열의 최댓값 찾기
 *   int    : 42
 *   double : 12.75
 *   string : park
 */
