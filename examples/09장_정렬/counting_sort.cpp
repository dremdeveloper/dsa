// counting_sort.c를 C++로 옮긴 코드입니다. 카운트 배열과 결과 배열은 malloc 대신 vector로 만듭니다.
#include <iostream>
#include <vector>

using namespace std;

void countingSort(int A[], int N) {
    if (N <= 0) {
        return;
    }

    // ❶ K(최댓값) 찾기
    int K = A[0];
    for (int i = 1; i < N; i++) {
        if (A[i] > K) K = A[i];
    }

    // ❷ 카운트 배열 C[0…K] 생성 및 0 초기화 (vector는 만들 때 0으로 채웁니다)
    vector<int> C(K + 1, 0);
    vector<int> B(N);

    // ❸ 등장 횟수 세기
    for (int i = 0; i < N; i++) {
        C[A[i]]++;
    }

    // ❹ 누적합 만들기
    for (int v = 1; v <= K; v++) {
        C[v] += C[v - 1];
    }

    // ❺ 결과 배열 B에 배치 (뒤에서부터 넣어서 안정 정렬이 됩니다)
    for (int i = N - 1; i >= 0; i--) {
        int v = A[i];
        C[v]--;
        B[C[v]] = v;
    }

    // ❻ B를 A로 복사
    for (int i = 0; i < N; i++) {
        A[i] = B[i];
    }
}

void printArray(const int A[], int N) {
    for (int i = 0; i < N; i++) {
        cout << A[i] << ' ';
    }
    cout << '\n';
}

int main() {
    int A[] = {5, 9, 6, 4, 7};
    int N = sizeof(A) / sizeof(A[0]);

    cout << "정렬 전: ";
    printArray(A, N);

    countingSort(A, N);

    cout << "정렬 후: ";
    printArray(A, N);

    return 0;
}
