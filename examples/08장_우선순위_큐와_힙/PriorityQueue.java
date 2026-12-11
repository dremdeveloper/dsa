// priority_queue.c를 Java로 옮긴 코드입니다.
// C 원본은 max_heap.c의 힙 함수를 이어 붙여 컴파일합니다. 여기서는 따로 붙이지 않아도 되도록 힙 함수를 이 파일 안에 함께 넣었습니다.
// 실제로 우선순위 큐가 필요할 때는 java.util.PriorityQueue를 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 직접 만듭니다.
public class PriorityQueue {
    static final int PQ_CAPACITY = 1000;

    // ❶ 우선순위 큐: 1번 칸부터 쓰는 힙 배열과 원소 수
    int[] A = new int[PQ_CAPACITY + 1];
    int heapSize;

    // ---- max_heap.c에서 가져온 힙 함수 (자세한 주석은 MaxHeap.java에 있습니다) ----
    void maxHeapify(int i) {
        while (true) {
            int l = i * 2;
            int r = i * 2 + 1;
            int largest = i;
            if (l <= heapSize && A[l] > A[largest]) largest = l;
            if (r <= heapSize && A[r] > A[largest]) largest = r;
            if (largest == i) break;
            int t = A[i]; A[i] = A[largest]; A[largest] = t;
            i = largest;
        }
    }
    // ---- 여기까지 힙 함수 ----

    // ❷ 빈 우선순위 큐로 초기화
    void init() { heapSize = 0; }

    // ❸ 최댓값을 꺼내지 않고 확인
    int maximum() {
        return (heapSize >= 1) ? A[1] : Integer.MIN_VALUE;
    }

    // ❹ 힙의 insert로 원소 삽입
    void insert(int x) {
        heapSize++;
        int i = heapSize;
        A[i] = x;
        while (i > 1 && A[i / 2] < A[i]) {
            int t = A[i]; A[i] = A[i / 2]; A[i / 2] = t;
            i = i / 2;
        }
    }

    // ❺ 힙의 extract_max로 최댓값 삭제
    int extractMax() {
        if (heapSize < 1) return Integer.MIN_VALUE;
        int max = A[1];
        A[1] = A[heapSize];
        heapSize--;
        maxHeapify(1);
        return max;
    }

    public static void main(String[] args) {
        PriorityQueue pq = new PriorityQueue();

        pq.init();

        pq.insert(3);
        pq.insert(7);
        pq.insert(6);

        System.out.println("extract_max: " + pq.extractMax());
        System.out.println("maximum: " + pq.maximum());
    }
}
