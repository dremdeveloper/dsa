// priority_queue.c를 C++로 옮긴 코드입니다.
// C 원본은 max_heap.c의 힙 함수를 이어 붙여 컴파일합니다. 여기서는 따로 붙이지 않아도 되도록 힙 함수를 이 파일 안에 함께 넣었습니다.
// 실제로 우선순위 큐가 필요할 때는 <queue>의 priority_queue를 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 직접 만듭니다.
#include <climits>      // INT_MIN
#include <iostream>
#include <utility>      // swap

using namespace std;

// ---- max_heap.c에서 가져온 힙 함수 (자세한 주석은 max_heap.cpp에 있습니다) ----
int parentIdx(int i) { return i / 2; }
int leftIdx(int i) { return i * 2; }
int rightIdx(int i) { return i * 2 + 1; }

void max_heapify(int A[], int i, int heap_size) {
    while (true) {
        int l = leftIdx(i);
        int r = rightIdx(i);
        int largest = i;
        if (l <= heap_size && A[l] > A[largest]) largest = l;
        if (r <= heap_size && A[r] > A[largest]) largest = r;
        if (largest == i) break;
        swap(A[i], A[largest]);
        i = largest;
    }
}

void insert(int A[], int &heap_size, int x) {
    heap_size++;
    int i = heap_size;
    A[i] = x;
    while (i > 1 && A[parentIdx(i)] < A[i]) {
        swap(A[i], A[parentIdx(i)]);
        i = parentIdx(i);
    }
}

int extract_max(int A[], int &heap_size) {
    if (heap_size < 1) return INT_MIN;
    int maxValue = A[1];
    A[1] = A[heap_size];
    heap_size--;
    max_heapify(A, 1, heap_size);
    return maxValue;
}
// ---- 여기까지 힙 함수 ----

const int PQ_CAPACITY = 1000;

// ❶ 우선순위 큐 구조체
struct PriorityQueue {
    int A[PQ_CAPACITY + 1];     // 1-based heap
    int heap_size;
};

// ❷ 빈 우선순위 큐로 초기화
void pq_init(PriorityQueue *pq) { pq->heap_size = 0; }

// ❸ 최댓값을 꺼내지 않고 확인
int pq_maximum(const PriorityQueue *pq) {
    return (pq->heap_size >= 1) ? pq->A[1] : INT_MIN;
}

// ❹ 힙의 insert로 원소 삽입
void pq_insert(PriorityQueue *pq, int x) {
    insert(pq->A, pq->heap_size, x);
}

// ❺ 힙의 extract_max로 최댓값 삭제
int pq_extract_max(PriorityQueue *pq) {
    return extract_max(pq->A, pq->heap_size);
}

int main() {
    PriorityQueue pq;

    pq_init(&pq);

    pq_insert(&pq, 3);
    pq_insert(&pq, 7);
    pq_insert(&pq, 6);

    cout << "extract_max: " << pq_extract_max(&pq) << '\n';
    cout << "maximum: " << pq_maximum(&pq) << '\n';

    return 0;
}
