/*
 * Author : 박경록
 * Topic  : 23 시간 측정과 난수 - srand와 rand, 씨앗 값, clock으로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* O(n²) 정렬입니다. 이웃한 두 원소를 비교해 큰 값을 뒤로 보내는 일을 반복합니다. */
void bubble_sort(int *a, int n)
{
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int compare_int(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void)
{
    /* rand()는 정해진 계산식으로 다음 수를 만들어 내는 가짜 난수(의사 난수)입니다. srand에 같은 씨앗(seed) 값을 넣으면
     * 매번 같은 순서의 수가 나오므로, 버그를 다시 재현해야 하는 테스트에서는 씨앗을 고정합니다. 매번 다른 수가 필요하면
     * srand((unsigned)time(NULL))처럼 현재 시각을 씨앗으로 씁니다. rand의 계산식은 C 표준 라이브러리 구현마다 달라서
     * 같은 씨앗이라도 윈도우와 리눅스에서 나오는 수가 다릅니다. */
    srand(42);
    printf("[1] srand(42) 뒤의 rand() %% 100 다섯 개: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", rand() % 100);
    }
    printf("\n");

    /* clock()은 프로그램이 CPU를 사용한 시간을 셉니다. 입력 크기를 2배씩 늘리며 재면 O(n²) 정렬은 시간이 약 4배씩,
     * O(n log n) 정렬은 2배를 조금 넘게 늘어나는 것을 볼 수 있습니다. 시간 복잡도를 숫자로 직접 확인하는 방법입니다.
     * ms는 1000분의 1초(밀리초)입니다. */
    printf("\n[2] 정렬 시간 비교\n");
    for (int n = 2000; n <= 8000; n *= 2) {
        int *a = malloc(n * sizeof(int));
        int *b = malloc(n * sizeof(int));
        if (a == NULL || b == NULL) {
            free(a);
            free(b);
            return 1;
        }
        for (int i = 0; i < n; i++) {
            a[i] = rand();
        }
        memcpy(b, a, n * sizeof(int));

        clock_t start = clock();
        bubble_sort(a, n);
        double bubble = (double)(clock() - start) / CLOCKS_PER_SEC;

        start = clock();
        qsort(b, n, sizeof(int), compare_int);
        double quick = (double)(clock() - start) / CLOCKS_PER_SEC;

        printf("n = %d: 버블 정렬 %.2fms, qsort %.2fms\n", n, bubble * 1000, quick * 1000);
        free(a);
        free(b);
    }

    /* 무작위 비교 테스트: 직접 짠 함수(또는 AI가 짠 함수)의 결과를, 느리지만 확실히 맞는 방법의 결과와 무작위 입력 수백 개로 비교합니다.
     * 하나라도 다르면 그 입력이 버그를 재현하는 예가 됩니다. 크기가 0이나 1인 배열, 같은 값이 많은 배열이 저절로 섞여 들어가서
     * 사람이 떠올리지 못한 경계 사례를 잡아 주기도 합니다. */
    int trials = 300;
    int mismatches = 0;
    for (int t = 0; t < trials; t++) {
        int n = rand() % 10;
        int a[10], b[10];
        for (int i = 0; i < n; i++) {
            a[i] = b[i] = rand() % 5;
        }
        bubble_sort(a, n);
        qsort(b, n, sizeof(int), compare_int);
        if (memcmp(a, b, n * sizeof(int)) != 0) {
            mismatches++;
        }
    }
    printf("\n[3] 무작위 입력 %d개로 bubble_sort와 qsort 비교: 다른 결과 %d개\n", trials, mismatches);

    return 0;
}

/*
 * Input  : 없음 (srand(42)로 만든 난수를 사용합니다)
 * Output : 시간은 실행할 때마다, 난수는 운영체제와 컴파일러에 따라 다르게 나옵니다. 아래는 리눅스의 gcc로 한 번 실행한 예입니다.
 *   [1] srand(42) 뒤의 rand() % 100 다섯 개: 66 40 81 41 12
 *
 *   [2] 정렬 시간 비교
 *   n = 2000: 버블 정렬 4.52ms, qsort 0.15ms
 *   n = 4000: 버블 정렬 17.36ms, qsort 0.32ms
 *   n = 8000: 버블 정렬 70.33ms, qsort 0.72ms
 *
 *   [3] 무작위 입력 300개로 bubble_sort와 qsort 비교: 다른 결과 0개
 */
