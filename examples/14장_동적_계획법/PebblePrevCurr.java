// pebble_prev_curr.c를 Java로 옮긴 코드입니다.
public class PebblePrevCurr {
    static final int COLS = 5;
    static final int PATTERNS = 4;

    // ❶ 각 칸에서 얻을 수 있는 점수
    static int[][] score = {
        {1, 3, 4, 5, 8},
        {5, 7, 6, 2, 5},
        {2, 9, 3, 1, 7}
    };

    // ❷ 네 값 중 가장 큰 값을 반환
    static int bestScore(int a, int b, int c, int d) {
        int max = a;
        if (b > max) max = b;
        if (c > max) max = c;
        if (d > max) max = d;
        return max;
    }

    // ❸ prev와 curr 배열로 최대 점수를 계산
    static int pebble() {
        int[] prev = new int[PATTERNS];
        int[] curr = new int[PATTERNS];

        // ❹ 0번째 열의 기저 조건 반영
        prev[0] = score[0][0];
        prev[1] = score[1][0];
        prev[2] = score[2][0];
        prev[3] = score[0][0] + score[2][0];

        // ❺ 이전 열의 결과를 이용해 현재 열의 최대 점수 계산
        for (int col = 1; col < COLS; col++) {
            curr[0] = score[0][col] + bestScore(prev[1], prev[2], prev[1], prev[2]);
            curr[1] = score[1][col] + bestScore(prev[0], prev[2], prev[3], prev[0]);
            curr[2] = score[2][col] + bestScore(prev[0], prev[1], prev[0], prev[1]);
            curr[3] = score[0][col] + score[2][col] + prev[1];

            for (int pattern = 0; pattern < PATTERNS; pattern++) {
                prev[pattern] = curr[pattern];
            }
        }

        // ❻ 마지막 열의 네 패턴 중 최댓값 반환
        return bestScore(prev[0], prev[1], prev[2], prev[3]);
    }

    public static void main(String[] args) {
        System.out.println("최대 점수: " + pebble());
    }
}
