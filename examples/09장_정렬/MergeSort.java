// merge_sort.c를 Java로 옮긴 코드입니다. 임시 배열은 new로 만들고, 해제는 가비지 컬렉터가 맡습니다.
public class MergeSort {
    static void merge(int[] A, int left, int mid, int right) {
        int size = right - left + 1;

        // ❶ 병합 결과를 저장할 임시 배열
        int[] temp = new int[size];

        int i = left;
        int j = mid + 1;
        int k = 0;

        // ❷ 두 정렬 구간을 비교하며 병합
        while (i <= mid && j <= right) {
            if (A[i] <= A[j]) {
                temp[k] = A[i];
                i++;
            } else {
                temp[k] = A[j];
                j++;
            }
            k++;
        }

        // ❸ 왼쪽 구간의 남은 원소 복사
        while (i <= mid) {
            temp[k] = A[i];
            i++;
            k++;
        }

        // ❹ 오른쪽 구간의 남은 원소 복사
        while (j <= right) {
            temp[k] = A[j];
            j++;
            k++;
        }

        // ❺ 병합 결과를 원본 배열에 복사
        for (int n = 0; n < size; n++) {
            A[left + n] = temp[n];
        }
    }

    static void mergeSort(int[] A, int left, int right) {
        if (left >= right) {
            return;
        }

        // ❻ 현재 구간을 둘로 분할
        int mid = (left + right) / 2;

        // ❼ 왼쪽 구간 정렬
        mergeSort(A, left, mid);

        // ❽ 오른쪽 구간 정렬
        mergeSort(A, mid + 1, right);

        // ❾ 두 구간 병합
        merge(A, left, mid, right);
    }

    static void printArray(String label, int[] A) {
        StringBuilder sb = new StringBuilder(label);
        for (int x : A) sb.append(x).append(' ');
        System.out.println(sb);
    }

    public static void main(String[] args) {
        int[] A = {38, 27, 43, 3, 9, 82, 10};
        int size = A.length;

        printArray("정렬 전: ", A);

        mergeSort(A, 0, size - 1);

        printArray("정렬 후: ", A);
    }
}
