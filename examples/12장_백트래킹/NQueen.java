// n_queen.c를 Java로 옮긴 코드입니다. 출력은 StringBuilder에 모았다가 한 번에 내보냅니다.
public class NQueen {
    static final int MAX_N = 20;
    static final int MAX_DIAGONAL = 2 * MAX_N - 1;
    static final int NO_QUEEN = -1;
    static StringBuilder out = new StringBuilder();

    static void printBoard(int[] queenColumn, int N) {
        for (int row = 0; row < N; row++) {
            for (int column = 0; column < N; column++) {
                // ❶ queenColumn[row]는 row행에 놓인 퀸의 열 번호이다.
                if (queenColumn[row] == column) {
                    out.append('Q');
                } else {
                    out.append('.');
                }
            }

            out.append('\n');
        }

        out.append('\n');
    }

    static boolean isSafe(int row, int column, int N,
                          boolean[] colState, boolean[] slashDiag, boolean[] backSlashDiag) {
        // ❷ 두 대각선은 행과 열의 합 또는 차로 구분한다.
        int slashIndex = row + column;
        int backSlashIndex = row - column + (N - 1);

        // ❸ 같은 열에 이미 퀸이 있으면 놓을 수 없다.
        if (colState[column]) {
            return false;
        }

        // ❹ 같은 / 방향 대각선에 퀸이 있으면 놓을 수 없다.
        if (slashDiag[slashIndex]) {
            return false;
        }

        // ❺ 같은 \ 방향 대각선에 퀸이 있으면 놓을 수 없다.
        if (backSlashDiag[backSlashIndex]) {
            return false;
        }

        return true;
    }

    static void backtrack(int row, int N, int[] queenColumn,
                          boolean[] colState, boolean[] slashDiag, boolean[] backSlashDiag) {
        // ❻ 모든 행에 퀸을 놓았다면 하나의 해를 출력한다.
        if (row == N) {
            printBoard(queenColumn, N);
            return;
        }

        for (int column = 0; column < N; column++) {
            if (isSafe(row, column, N, colState, slashDiag, backSlashDiag)) {
                // ❼ 현재 행의 column 위치에 퀸을 놓는다.
                queenColumn[row] = column;
                colState[column] = true;
                slashDiag[row + column] = true;
                backSlashDiag[row - column + (N - 1)] = true;

                backtrack(row + 1, N, queenColumn, colState, slashDiag, backSlashDiag);

                // ❽ 이전 상태로 되돌려 다음 후보를 탐색한다.
                backSlashDiag[row - column + (N - 1)] = false;
                slashDiag[row + column] = false;
                colState[column] = false;
                queenColumn[row] = NO_QUEEN;
            }
        }
    }

    static void solveNQueen(int N) {
        int[] queenColumn = new int[MAX_N];
        boolean[] colState = new boolean[MAX_N];
        boolean[] slashDiag = new boolean[MAX_DIAGONAL];
        boolean[] backSlashDiag = new boolean[MAX_DIAGONAL];

        if (N < 1 || N > MAX_N) {
            out.append("N은 1 이상 ").append(MAX_N).append(" 이하여야 합니다.\n");
            return;
        }

        // ❾ 탐색에 사용할 배열들을 초기 상태로 만든다.
        // boolean 배열은 new로 만들 때 false로 채워지지만, C와 같은 흐름을 보이려고 그대로 둡니다.
        for (int row = 0; row < N; row++) {
            queenColumn[row] = NO_QUEEN;
        }

        for (int column = 0; column < N; column++) {
            colState[column] = false;
        }

        for (int index = 0; index < 2 * N - 1; index++) {
            slashDiag[index] = false;
            backSlashDiag[index] = false;
        }

        // ❿ 0번 행부터 차례대로 퀸을 배치한다.
        backtrack(0, N, queenColumn, colState, slashDiag, backSlashDiag);
    }

    public static void main(String[] args) {
        int N = 4;

        solveNQueen(N);

        System.out.print(out);
    }
}
