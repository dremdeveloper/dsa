// heap_sort.c를 Java로 옮긴 코드입니다.
public class HeapSort {
    static void heapify(int[] A, int i, int heapSize) {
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
            int temp = A[i];
            A[i] = A[largest];
            A[largest] = temp;

            // ❺ 아래쪽 힙 속성 복구
            heapify(A, largest, heapSize);
        }
    }

    static void buildMaxHeap(int[] A, int N) {
        // ❻ 아래에서부터 최대 힙 구성
        for (int i = (N - 2) / 2; i >= 0; i--) {
            heapify(A, i, N);
        }
    }

    static void heapSort(int[] A, int N) {
        // ❼ 최대 힙 구성
        buildMaxHeap(A, N);

        // ❽ 최댓값을 뒤로 보내며 반복
        for (int end = N - 1; end > 0; end--) {
            int temp = A[0];
            A[0] = A[end];
            A[end] = temp;

            // ❾ 줄어든 힙 범위의 속성 복구
            heapify(A, 0, end);
        }
    }

    static void printArray(String label, int[] A) {
        StringBuilder sb = new StringBuilder(label);
        for (int x : A) sb.append(x).append(' ');
        System.out.println(sb);
    }

    public static void main(String[] args) {
        int[] A = {9, 5, 6, 4, 7};
        int N = A.length;

        printArray("정렬 전: ", A);

        heapSort(A, N);

        printArray("정렬 후: ", A);
    }
}
