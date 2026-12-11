#define PQ_CAPACITY 1000

//❶ 우선순위 큐 구조체
typedef struct {
    int A[PQ_CAPACITY + 1]; // 1-based heap
    int heap_size;
} PriorityQueue;

//❷ 빈 우선순위 큐로 초기화
void pq_init(PriorityQueue* pq) { pq->heap_size = 0; }

//❸ 최댓값을 꺼내지 않고 확인
int pq_maximum(const PriorityQueue* pq) {
    return (pq->heap_size >= 1) ? pq->A[1] : INT_MIN;
}

//❹ 힙의 insert로 원소 삽입
void pq_insert(PriorityQueue* pq, int x) {
    insert(pq->A, &pq->heap_size, x);
}

//❺ 힙의 extract_max로 최댓값 삭제
int pq_extract_max(PriorityQueue* pq) {
    return extract_max(pq->A, &pq->heap_size);
}

int main(void) {
    PriorityQueue pq;

    pq_init(&pq);

    pq_insert(&pq, 3);
    pq_insert(&pq, 7);
    pq_insert(&pq, 6);

    printf("extract_max: %d\n", pq_extract_max(&pq));
    printf("maximum: %d\n", pq_maximum(&pq));

    return 0;
}
