// bubble_sort.c를 Java로 옮긴 코드입니다.
public class BubbleSort {
    static void bubbleSort(int[] A, int N) {
        // ❶ 패스 반복
        for (int i = 0; i <= N - 2; i++) {
            // ❷ 교환 발생 여부 초기화
            boolean swapped = false;

            // ❸ 인접 원소 비교 범위
            for (int j = 0; j <= N - 2 - i; j++) {
                if (A[j] > A[j + 1]) {
                    int temp = A[j];
                    A[j] = A[j + 1];
                    A[j + 1] = temp;
                    // ❹ 교환 발생 표시
                    swapped = true;
                }
            }

            // ❺ 교환이 없으면 조기 종료
            if (!swapped) {
                break;
            }
        }
    }

    static void printArray(String label, int[] A) {
        StringBuilder sb = new StringBuilder(label);
        for (int x : A) sb.append(x).append(' ');
        System.out.println(sb);
    }

    public static void main(String[] args) {
        int[] A = {5, 1, 4, 2, 8};
        int N = A.length;   // C의 sizeof(A) / sizeof(A[0]) 대신 length를 씁니다.

        printArray("정렬 전: ", A);

        bubbleSort(A, N);

        printArray("정렬 후: ", A);
    }
}
