// selection_sort.c를 Java로 옮긴 코드입니다.
public class SelectionSort {
    static void selectionSort(int[] A, int N) {
        // ❶ 정렬할 위치를 앞에서부터 확정
        for (int i = 0; i < N - 1; i++) {
            // ❷ 최솟값 인덱스 초기화
            int minIndex = i;

            // ❸ 정렬되지 않은 구간에서 최솟값 탐색
            for (int j = i + 1; j < N; j++) {
                if (A[j] < A[minIndex]) {
                    // ❹ 더 작은 값의 위치로 갱신
                    minIndex = j;
                }
            }

            // ❺ 필요한 경우 현재 위치와 교환
            if (minIndex != i) {
                int temp = A[i];
                A[i] = A[minIndex];
                A[minIndex] = temp;
            }
        }
    }

    static void printArray(String label, int[] A) {
        StringBuilder sb = new StringBuilder(label);
        for (int x : A) sb.append(x).append(' ');
        System.out.println(sb);
    }

    public static void main(String[] args) {
        int[] A = {64, 25, 12, 22, 11};
        int N = A.length;

        printArray("정렬 전: ", A);

        selectionSort(A, N);

        printArray("정렬 후: ", A);
    }
}
