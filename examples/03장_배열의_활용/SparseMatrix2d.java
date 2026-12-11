// sparse_matrix_2d.c를 Java로 옮긴 코드입니다.
public class SparseMatrix2d {
    static final int N = 5;

    public static void main(String[] args) {
        // ❶ N×N 배열. Java 배열은 만들 때 모두 0으로 채워집니다.
        int[][] A = new int[N][N];

        // ❷ 유효한 값 3개만 저장
        A[1][3] = 3;
        A[3][1] = 12;
        A[4][4] = 5;

        // ❸ 행렬 전체 출력
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++)
                sb.append(String.format("%3d", A[i][j]));
            sb.append('\n');
        }
        System.out.print(sb);
    }
}
