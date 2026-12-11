// quick_sort.c를 Java로 옮긴 코드입니다.
public class QuickSort {
    static int partition(int[] A, int left, int right) {
        // ❶ 피벗 선택
        int pivot = A[right];

        // ❷ 피벗보다 작은 원소 구간의 끝
        int i = left - 1;

        // ❸ 피벗과 각 원소 비교
        for (int j = left; j <= right - 1; j++) {
            // ❹ 작은 원소를 왼쪽 구간으로 이동
            if (A[j] < pivot) {
                i++;

                int temp = A[i];
                A[i] = A[j];
                A[j] = temp;
            }
        }

        // ❺ 피벗을 최종 위치로 이동
        int temp = A[i + 1];
        A[i + 1] = A[right];
        A[right] = temp;

        return i + 1;
    }

    static void quickSort(int[] A, int left, int right) {
        if (left >= right) {
            return;
        }

        // ❻ 피벗 기준으로 분할
        int p = partition(A, left, right);

        // ❼ 왼쪽 구간 정렬
        quickSort(A, left, p - 1);

        // ❽ 오른쪽 구간 정렬
        quickSort(A, p + 1, right);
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

        quickSort(A, 0, N - 1);

        printArray("정렬 후: ", A);
    }
}
