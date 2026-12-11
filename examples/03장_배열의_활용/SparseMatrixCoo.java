// sparse_matrix_coo.c를 Java로 옮긴 코드입니다.
public class SparseMatrixCoo {
    static final int N = 5;
    static final int NNZ = 3;

    public static void main(String[] args) {
        // ❶ 유효한 데이터의 행, 열, 값을 각각 배열에 저장
        int[] row = {1, 3, 4};
        int[] col = {3, 1, 4};
        int[] val = {3, 12, 5};

        // ❷ 좌표 리스트로 2차원 행렬 복원
        int[][] A = new int[N][N];
        for (int k = 0; k < NNZ; k++)
            A[row[k]][col[k]] = val[k];

        // ❸ 복원한 행렬 출력
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++)
                sb.append(String.format("%3d", A[i][j]));
            sb.append('\n');
        }
        System.out.print(sb);
    }
}
