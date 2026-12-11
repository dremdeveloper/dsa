// climb_stairs.c를 Java로 옮긴 코드입니다. long long은 Java의 long(64비트)으로 옮깁니다.
import java.util.Scanner;

public class ClimbStairs {
    static final int MAX_STAIRS = 50;

    static long[] memo = new long[MAX_STAIRS + 1];

    static long climbStairs(int n) {
        // ❶ 기저 조건인 경우 바로 반환
        if (n == 1) return 1;
        if (n == 2) return 2;

        // ❷ 이미 구한 해라면, 해당 값을 반환
        if (memo[n] != 0) {
            return memo[n];
        }

        // ❸ 처음 구하는 경우라면, 계산 후 메모이제이션을 위해 저장
        memo[n] = climbStairs(n - 1) + climbStairs(n - 2);
        return memo[n];
    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("계단 수를 입력하세요: ");
        if (!sc.hasNextInt()) {
            System.out.println("1 이상 " + MAX_STAIRS + " 이하의 정수를 입력하세요.");
            System.exit(1);
        }

        int n = sc.nextInt();
        if (n < 1 || n > MAX_STAIRS) {
            System.out.println("1 이상 " + MAX_STAIRS + " 이하의 정수를 입력하세요.");
            System.exit(1);
        }

        System.out.println(n + "번째 계단을 오르는 방법: " + climbStairs(n));
    }
}
