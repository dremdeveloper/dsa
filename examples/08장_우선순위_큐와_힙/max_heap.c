#include <stdio.h>
#include <limits.h>
//❶ 힙을 1번 인덱스부터 쓰는 경우의 부모/자식 인덱스 계산 매크로
#define PARENT(i) ((i) / 2)
#define LEFT(i)   ((i) * 2)
#define RIGHT(i)  ((i) * 2 + 1)

static void swap(int *x, int *y);
void max_heapify(int A[], int i, int heap_size);
void build_max_heap(int A[], int heap_size);
void insert(int A[], int *heap_size, int x);
int  extract_max(int A[], int *heap_size);

//❷ 두 정숫값을 교환하는 함수
static void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

//❸ 아래로 내려가며(Down-Heap) 최대 힙 성질 복구
void max_heapify(int A[], int i, int heap_size) {
    while (1) {
        int l = LEFT(i);
        int r = RIGHT(i);
        int largest = i;

        //❹ i, l, r 중 최댓값을 가진 인덱스를 선택
        if (l <= heap_size && A[l] > A[largest]) largest = l;
        if (r <= heap_size && A[r] > A[largest]) largest = r;

        //❺ i가 이미 가장 크면 종료
        if (largest == i) break;

        //❻ 더 큰 자식과 교환한 후, 내려간 위치에서 반복
        swap(&A[i], &A[largest]);
        i = largest;
    }
}

//❼ 리프 바로 위부터 루트까지 힙화(heapify) 적용
void build_max_heap(int A[], int heap_size) {
    for (int i = heap_size / 2; i >= 1; --i) {
        max_heapify(A, i, heap_size);
    }
}

//❽ 맨 뒤에 넣고, 위로 올리며(Up-Heap) 복구
void insert(int A[], int *heap_size, int x) {
    (*heap_size)++;
    int i = *heap_size;
    A[i] = x;

    while (i > 1 && A[PARENT(i)] < A[i]) {
        swap(&A[i], &A[PARENT(i)]);
        i = PARENT(i);
    }
}

//❾ 루트 제거 후, 마지막 값을 루트로 올리고 복구
int extract_max(int A[], int *heap_size) {
    if (*heap_size < 1) return INT_MIN;

    int max = A[1];
    A[1] = A[*heap_size];
    (*heap_size)--;

    max_heapify(A, 1, *heap_size);
    return max;
}
