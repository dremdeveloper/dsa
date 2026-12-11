#include <stdio.h>
#include <stdlib.h>

static int getMax(int A[], int N) {
    int mx = A[0];
    for (int i = 1; i < N; i++) {
        if (A[i] > mx) mx = A[i];
    }
    return mx;
}

// exp = 1 (1의 자리), 10 (10의 자리), 100 (100의 자리) ...
static void countingSortByDigit(int A[], int N, long long exp) {
    int C[10] = {0};
    int *B = (int*)malloc(N * sizeof(int));
    if (B == NULL) {
        fprintf(stderr, "메모리 할당 실패\n");
        exit(EXIT_FAILURE);
    }

    // ❶ 자릿값 개수 세기
    for (int i = 0; i < N; i++) {
        int d = (A[i] / exp) % 10;
        C[d]++;
    }

    // ❷ 누적합
    for (int d = 1; d < 10; d++) {
        C[d] += C[d - 1];
    }

    // ❸ 뒤에서부터 배치(안정 정렬)
    for (int i = N - 1; i >= 0; i--) {
        int d = (A[i] / exp) % 10;
        C[d]--;
        B[C[d]] = A[i];
    }

    // ❹ B를 A로 복사
    for (int i = 0; i < N; i++) {
        A[i] = B[i];
    }

    free(B);
}

void radixSort(int A[], int N) {
    if (N <= 0) {
        return;
    }

    // ❺ 최댓값 확인
    int maxVal = getMax(A, N);

    // ❻ 낮은 자리부터 반복
    for (long long exp = 1; maxVal / exp > 0; exp *= 10) {

        // ❼ 현재 자릿수 기준 안정 정렬
        countingSortByDigit(A, N, exp);
    }
}

void printArray(int A[], int N) {
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {170, 45, 75, 90, 802};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    radixSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
