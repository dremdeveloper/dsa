// counting_sort.c를 Java로 옮긴 코드입니다. 배열은 new로 만들면 0으로 채워지고, 해제는 가비지 컬렉터가 맡습니다.
public class CountingSort {
    static void countingSort(int[] A, int N) {
        if (N <= 0) {
            return;
        }

        // ❶ K(최댓값) 찾기
        int K = A[0];
        for (int i = 1; i < N; i++) {
            if (A[i] > K) K = A[i];
        }

        // ❷ 카운트 배열 C[0…K] 생성 및 0 초기화
        int[] C = new int[K + 1];
        int[] B = new int[N];

        // ❸ 등장 횟수 세기
        for (int i = 0; i < N; i++) {
            C[A[i]]++;
        }

        // ❹ 누적합 만들기
        for (int v = 1; v <= K; v++) {
            C[v] += C[v - 1];
        }

        // ❺ 결과 배열 B에 배치 (뒤에서부터 넣어서 안정 정렬이 됩니다)
        for (int i = N - 1; i >= 0; i--) {
            int v = A[i];
            C[v]--;
            B[C[v]] = v;
        }

        // ❻ B를 A로 복사
        for (int i = 0; i < N; i++) {
            A[i] = B[i];
        }
    }

    static void printArray(String label, int[] A) {
        StringBuilder sb = new StringBuilder(label);
        for (int x : A) sb.append(x).append(' ');
        System.out.println(sb);
    }

    public static void main(String[] args) {
        int[] A = {5, 9, 6, 4, 7};
        int N = A.length;

        printArray("정렬 전: ", A);

        countingSort(A, N);

        printArray("정렬 후: ", A);
    }
}
