#include <stdio.h>
#include <stdlib.h>

void countingSort(int A[], int N) {
    if (N <= 0) {
        return;
    }

    // ❶ K(최댓값) 찾기
    int K = A[0];
    for (int i = 1; i < N; i++) {
        if (A[i] > K) K = A[i];
    }

    // ❷ 카운트 배열 C[0…K] 생성 및 0 초기화
    int *C = (int*)calloc(K + 1, sizeof(int));
    int *B = (int*)malloc(N * sizeof(int));
    if (C == NULL || B == NULL) {
        free(C);
        free(B);
        fprintf(stderr, "메모리 할당 실패\n");
        exit(EXIT_FAILURE);
    }

    // ❸ 등장 횟수 세기
    for (int i = 0; i < N; i++) {
        C[A[i]]++;
    }

    // ❹ 누적합 만들기
    for (int v = 1; v <= K; v++) {
        C[v] += C[v - 1];
    }

    // ❺ 결과 배열 B에 배치 (뒤에서부터 → 안정 정렬)
    for (int i = N - 1; i >= 0; i--) {
        int v = A[i];
        C[v]--;
        B[C[v]] = v;
    }

    // ❻ B를 A로 복사
    for (int i = 0; i < N; i++) {
        A[i] = B[i];
    }

    free(C);
    free(B);
}

void printArray(int A[], int N) {
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {5, 9, 6, 4, 7};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    countingSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
