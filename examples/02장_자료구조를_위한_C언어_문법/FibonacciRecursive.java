// fibonacci_recursive.c를 Java로 옮긴 코드입니다.
public class FibonacciRecursive {
    static int fibonacci(int n) {
        if (n <= 2) {           // ❶ 기저 조건
            return 1;
        }
        return fibonacci(n - 1) + fibonacci(n - 2);     // ❷ 재귀 단계
    }

    public static void main(String[] args) {
        StringBuilder sb = new StringBuilder();
        for (int i = 1; i <= 10; ++i) {
            sb.append(fibonacci(i)).append(' ');
        }
        System.out.println(sb);
    }
}
