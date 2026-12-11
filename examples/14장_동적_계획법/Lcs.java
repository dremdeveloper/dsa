// lcs.c를 Java로 옮긴 코드입니다. 문자는 charAt으로 꺼내고, 최댓값은 Math.max를 씁니다.
public class Lcs {
    static final int MAX_LEN = 100;

    // ❶ 각 부분 문제의 LCS 길이를 저장
    static int[][] dp = new int[MAX_LEN + 1][MAX_LEN + 1];

    // ❷ 기저 조건은 0, 나머지는 아직 계산하지 않은 상태인 -1로 초기화
    static void init(int m, int n) {
        for (int i = 0; i <= m; i++) {
            for (int j = 0; j <= n; j++) {
                if (i == 0 || j == 0) {
                    dp[i][j] = 0;
                } else {
                    dp[i][j] = -1;
                }
            }
        }
    }

    // ❸ 재귀 호출로 LCS 길이를 계산
    static int lcs(String x, String y, int i, int j) {
        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        if (x.charAt(i - 1) == y.charAt(j - 1)) {
            dp[i][j] = lcs(x, y, i - 1, j - 1) + 1;
        } else {
            dp[i][j] = Math.max(lcs(x, y, i - 1, j), lcs(x, y, i, j - 1));
        }

        return dp[i][j];
    }

    public static void main(String[] args) {
        String x = "ABCD";
        String y = "AEBD";

        int m = x.length();
        int n = y.length();

        init(m, n);

        System.out.println("LCS 길이: " + lcs(x, y, m, n));
    }
}
