// insertion_sort.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

void insertionSort(int A[], int N) {
    for (int i = 1; i < N; i++) {
        // ❶ 삽입할 원소를 임시 저장
        int key = A[i];

        // ❷ 정렬된 구간의 끝부터 탐색
        int j = i - 1;

        // ❸ key보다 큰 원소를 오른쪽으로 이동
        while (j >= 0 && A[j] > key) {
            A[j + 1] = A[j];
            j = j - 1;
        }

        // ❹ 알맞은 위치에 key 삽입
        A[j + 1] = key;
    }
}

void printArray(const int A[], int N) {
    for (int i = 0; i < N; i++) {
        cout << A[i] << ' ';
    }
    cout << '\n';
}

int main() {
    int A[] = {5, 1, 4, 2, 8};
    int N = sizeof(A) / sizeof(A[0]);

    cout << "정렬 전: ";
    printArray(A, N);

    insertionSort(A, N);

    cout << "정렬 후: ";
    printArray(A, N);

    return 0;
}
