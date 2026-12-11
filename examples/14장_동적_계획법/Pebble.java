// pebble.c를 Java로 옮긴 코드입니다.
public class Pebble {
    // ❶ 각 칸에서 얻을 수 있는 점수
    static final int COLS = 5;
    static int[][] score = {
        {1, 3, 4, 5, 8},
        {5, 7, 6, 2, 5},
        {2, 9, 3, 1, 7}
    };

    // ❷ 해당 열까지 선택했을 때 얻을 수 있는 최대 점수
    static int[][] dp = new int[4][COLS];

    // ❸ 네 값 중 가장 큰 값을 반환
    static int bestScore(int a, int b, int c, int d) {
        int m = a;
        if (b > m) m = b;
        if (c > m) m = c;
        if (d > m) m = d;
        return m;
    }

    // ❹ 기저 조건 반영
    static void initDp() {
        dp[0][0] = score[0][0];
        dp[1][0] = score[1][0];
        dp[2][0] = score[2][0];
        dp[3][0] = score[0][0] + score[2][0];
    }

    // ❺ 이전 열의 선택 패턴을 활용해서 n번째 열의 최대 점수를 계산
    static void computeDpStep(int n) {
        dp[0][n] = score[0][n] + bestScore(dp[1][n - 1], dp[2][n - 1], dp[1][n - 1], dp[2][n - 1]);
        dp[1][n] = score[1][n] + bestScore(dp[0][n - 1], dp[2][n - 1], dp[3][n - 1], dp[3][n - 1]);
        dp[2][n] = score[2][n] + bestScore(dp[0][n - 1], dp[1][n - 1], dp[0][n - 1], dp[1][n - 1]);
        dp[3][n] = (score[0][n] + score[2][n]) + dp[1][n - 1];
    }

    // ❻ 점화식을 수행하는 메인 함수
    static int solvePebble() {
        initDp();

        for (int n = 1; n < COLS; n++) {
            computeDpStep(n);
        }

        int last = COLS - 1;
        return bestScore(dp[0][last], dp[1][last], dp[2][last], dp[3][last]);
    }

    public static void main(String[] args) {
        System.out.println("최대 점수 합: " + solvePebble());
    }
}
