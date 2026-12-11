// heap_sort.c를 C++로 옮긴 코드입니다.
#include <iostream>
#include <utility>  // swap

using namespace std;

void heapify(int A[], int i, int heapSize) {
    // ❶ 왼쪽 자식 인덱스
    int left = 2 * i + 1;

    // ❷ 오른쪽 자식 인덱스
    int right = 2 * i + 2;

    // ❸ 현재 가장 큰 값의 인덱스
    int largest = i;

    if (left < heapSize && A[left] > A[largest]) {
        largest = left;
    }

    if (right < heapSize && A[right] > A[largest]) {
        largest = right;
    }

    // ❹ 더 큰 자식이 있으면 교환
    if (largest != i) {
        swap(A[i], A[largest]);

        // ❺ 아래쪽 힙 속성 복구
        heapify(A, largest, heapSize);
    }
}

void buildMaxHeap(int A[], int N) {
    // ❻ 아래에서부터 최대 힙 구성
    for (int i = (N - 2) / 2; i >= 0; i--) {
        heapify(A, i, N);
    }
}

void heapSort(int A[], int N) {
    // ❼ 최대 힙 구성
    buildMaxHeap(A, N);

    // ❽ 최댓값을 뒤로 보내며 반복
    for (int end = N - 1; end > 0; end--) {
        swap(A[0], A[end]);

        // ❾ 줄어든 힙 범위의 속성 복구
        heapify(A, 0, end);
    }
}

void printArray(const int A[], int N) {
    for (int i = 0; i < N; i++) {
        cout << A[i] << ' ';
    }
    cout << '\n';
}

int main() {
    int A[] = {9, 5, 6, 4, 7};
    int N = sizeof(A) / sizeof(A[0]);

    cout << "정렬 전: ";
    printArray(A, N);

    heapSort(A, N);

    cout << "정렬 후: ";
    printArray(A, N);

    return 0;
}
