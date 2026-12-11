// max_heap.c를 Java로 옮긴 코드입니다.
// C 원본은 힙 함수만 있고 main이 없습니다. 여기서는 함수를 직접 실행해 볼 수 있도록 맨 아래에 짧은 main을 붙였습니다.
// Java에는 int 변수의 주소를 넘기는 방법이 없어서, C의 int *heap_size 대신 원소 하나짜리 배열 size를 넘깁니다.
public class MaxHeap {
    // ❶ 힙을 1번 인덱스부터 쓰는 경우의 부모/자식 인덱스 계산
    static int parent(int i) { return i / 2; }
    static int left(int i) { return i * 2; }
    static int right(int i) { return i * 2 + 1; }

    // ❷ 배열의 두 칸을 교환하는 함수
    static void swap(int[] A, int x, int y) {
        int t = A[x];
        A[x] = A[y];
        A[y] = t;
    }

    // ❸ 아래로 내려가며(Down-Heap) 최대 힙 성질 복구
    static void maxHeapify(int[] A, int i, int heapSize) {
        while (true) {
            int l = left(i);
            int r = right(i);
            int largest = i;

            // ❹ i, l, r 중 최댓값을 가진 인덱스를 선택
            if (l <= heapSize && A[l] > A[largest]) largest = l;
            if (r <= heapSize && A[r] > A[largest]) largest = r;

            // ❺ i가 이미 가장 크면 종료
            if (largest == i) break;

            // ❻ 더 큰 자식과 교환한 후, 내려간 위치에서 반복
            swap(A, i, largest);
            i = largest;
        }
    }

    // ❼ 리프 바로 위부터 루트까지 힙화(heapify) 적용
    static void buildMaxHeap(int[] A, int heapSize) {
        for (int i = heapSize / 2; i >= 1; --i) {
            maxHeapify(A, i, heapSize);
        }
    }

    // ❽ 맨 뒤에 넣고, 위로 올리며(Up-Heap) 복구
    static void insert(int[] A, int[] size, int x) {
        size[0]++;
        int i = size[0];
        A[i] = x;

        while (i > 1 && A[parent(i)] < A[i]) {
            swap(A, i, parent(i));
            i = parent(i);
        }
    }

    // ❾ 루트 제거 후, 마지막 값을 루트로 올리고 복구
    static int extractMax(int[] A, int[] size) {
        if (size[0] < 1) return Integer.MIN_VALUE;

        int max = A[1];
        A[1] = A[size[0]];
        size[0]--;

        maxHeapify(A, 1, size[0]);
        return max;
    }

    // C 원본에는 없는 시험용 main
    public static void main(String[] args) {
        int[] A = {0, 4, 1, 3, 2, 16, 9, 10, 14, 8, 7, 0};  // 0번 칸은 쓰지 않습니다.
        int[] size = {10};

        buildMaxHeap(A, size[0]);
        StringBuilder sb = new StringBuilder("build_max_heap:");
        for (int i = 1; i <= size[0]; i++) sb.append(' ').append(A[i]);
        System.out.println(sb);

        insert(A, size, 15);
        sb = new StringBuilder("insert 15:");
        for (int i = 1; i <= size[0]; i++) sb.append(' ').append(A[i]);
        System.out.println(sb);

        sb = new StringBuilder("extract_max:");
        while (size[0] > 0) sb.append(' ').append(extractMax(A, size));
        System.out.println(sb);
        System.out.println("empty extract_max: " + extractMax(A, size));
    }
}
