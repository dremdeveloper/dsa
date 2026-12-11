#include <stdio.h>
#include <stdlib.h>

void merge(int A[], int left, int mid, int right) {
    int size = right - left + 1;

    // ❶ 병합 결과를 저장할 임시 배열
    int *temp = (int *)malloc(sizeof(int) * size);

    if (temp == NULL) {
        fprintf(stderr, "메모리 할당 실패\n");
        exit(EXIT_FAILURE);
    }

    int i = left;
    int j = mid + 1;
    int k = 0;

    // ❷ 두 정렬 구간을 비교하며 병합
    while (i <= mid && j <= right) {
        if (A[i] <= A[j]) {
            temp[k] = A[i];
            i++;
        } else {
            temp[k] = A[j];
            j++;
        }
        k++;
    }

    // ❸ 왼쪽 구간의 남은 원소 복사
    while (i <= mid) {
        temp[k] = A[i];
        i++;
        k++;
    }

    // ❹ 오른쪽 구간의 남은 원소 복사
    while (j <= right) {
        temp[k] = A[j];
        j++;
        k++;
    }

    // ❺ 병합 결과를 원본 배열에 복사
    for (int n = 0; n < size; n++) {
        A[left + n] = temp[n];
    }

    free(temp);
}

void mergeSort(int A[], int left, int right) {
    if (left >= right) {
        return;
    }

    // ❻ 현재 구간을 둘로 분할
    int mid = (left + right) / 2;

    // ❼ 왼쪽 구간 정렬
    mergeSort(A, left, mid);

    // ❽ 오른쪽 구간 정렬
    mergeSort(A, mid + 1, right);

    // ❾ 두 구간 병합
    merge(A, left, mid, right);
}

void printArray(int A[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
}

int main(void) {
    int A[] = {38, 27, 43, 3, 9, 82, 10};
    int size = sizeof(A) / sizeof(A[0]);

    printf("정렬 전: ");
    printArray(A, size);

    mergeSort(A, 0, size - 1);

    printf("정렬 후: ");
    printArray(A, size);

    return 0;
}
