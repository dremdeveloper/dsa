#include <stdio.h>

void selectionSort(int A[], int N) {
    int i, j, minIndex, temp;

    // ❶ 정렬할 위치를 앞에서부터 확정
    for (i = 0; i < N - 1; i++) {

        // ❷ 최솟값 인덱스 초기화
        minIndex = i;

        // ❸ 정렬되지 않은 구간에서 최솟값 탐색
        for (j = i + 1; j < N; j++) {
            if (A[j] < A[minIndex]) {

                // ❹ 더 작은 값의 위치로 갱신
                minIndex = j;
            }
        }

        // ❺ 필요한 경우 현재 위치와 교환
        if (minIndex != i) {
            temp = A[i];
            A[i] = A[minIndex];
            A[minIndex] = temp;
        }
    }
}

void printArray(int A[], int N) {
    int i;
    for (i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {64, 25, 12, 22, 11};
    int N = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, N);

    selectionSort(A, N);

    printf("정렬 후: ");
    printArray(A, N);

    return 0;
}
