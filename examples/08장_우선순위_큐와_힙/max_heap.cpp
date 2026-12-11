// max_heap.c를 C++로 옮긴 코드입니다.
// C 원본은 힙 함수만 있고 main이 없습니다. 여기서는 함수를 직접 실행해 볼 수 있도록 맨 아래에 짧은 main을 붙였습니다.
#include <climits>      // INT_MIN
#include <iostream>
#include <utility>      // swap

using namespace std;

// ❶ 힙을 1번 인덱스부터 쓰는 경우의 부모/자식 인덱스 계산 (C의 매크로 대신 함수)
int parentIdx(int i) { return i / 2; }
int leftIdx(int i) { return i * 2; }
int rightIdx(int i) { return i * 2 + 1; }

// ❷ 두 정숫값 교환은 표준 라이브러리의 swap을 씁니다.

// ❸ 아래로 내려가며(Down-Heap) 최대 힙 성질 복구
void max_heapify(int A[], int i, int heap_size) {
    while (true) {
        int l = leftIdx(i);
        int r = rightIdx(i);
        int largest = i;

        // ❹ i, l, r 중 최댓값을 가진 인덱스를 선택
        if (l <= heap_size && A[l] > A[largest]) largest = l;
        if (r <= heap_size && A[r] > A[largest]) largest = r;

        // ❺ i가 이미 가장 크면 종료
        if (largest == i) break;

        // ❻ 더 큰 자식과 교환한 후, 내려간 위치에서 반복
        swap(A[i], A[largest]);
        i = largest;
    }
}

// ❼ 리프 바로 위부터 루트까지 힙화(heapify) 적용
void build_max_heap(int A[], int heap_size) {
    for (int i = heap_size / 2; i >= 1; --i) {
        max_heapify(A, i, heap_size);
    }
}

// ❽ 맨 뒤에 넣고, 위로 올리며(Up-Heap) 복구. heap_size는 참조로 받아 바로 바꿉니다.
void insert(int A[], int &heap_size, int x) {
    heap_size++;
    int i = heap_size;
    A[i] = x;

    while (i > 1 && A[parentIdx(i)] < A[i]) {
        swap(A[i], A[parentIdx(i)]);
        i = parentIdx(i);
    }
}

// ❾ 루트 제거 후, 마지막 값을 루트로 올리고 복구
int extract_max(int A[], int &heap_size) {
    if (heap_size < 1) return INT_MIN;

    int maxValue = A[1];
    A[1] = A[heap_size];
    heap_size--;

    max_heapify(A, 1, heap_size);
    return maxValue;
}

// C 원본에는 없는 시험용 main
int main() {
    int A[12] = {0, 4, 1, 3, 2, 16, 9, 10, 14, 8, 7};   // 0번 칸은 쓰지 않습니다.
    int heap_size = 10;

    build_max_heap(A, heap_size);
    cout << "build_max_heap:";
    for (int i = 1; i <= heap_size; i++) cout << ' ' << A[i];
    cout << '\n';

    insert(A, heap_size, 15);
    cout << "insert 15:";
    for (int i = 1; i <= heap_size; i++) cout << ' ' << A[i];
    cout << '\n';

    cout << "extract_max:";
    while (heap_size > 0) cout << ' ' << extract_max(A, heap_size);
    cout << '\n';
    cout << "empty extract_max: " << extract_max(A, heap_size) << '\n';
    return 0;
}
