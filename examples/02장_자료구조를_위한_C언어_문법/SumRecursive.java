// sum_recursive.c를 Java로 옮긴 코드입니다.
// Java의 기본 스택은 보통 수백 KB에서 1MB 정도라서, 재귀 100만 번은 StackOverflowError로 멈춥니다.
// C 코드가 보여 주려는 것도 이처럼 재귀가 너무 깊으면 스택이 넘칠 수 있다는 점입니다.
// 스택을 크게 잡은 스레드에서 돌리면 끝까지 계산할 수 있어서, 두 경우를 모두 보여 줍니다.
public class SumRecursive {
    static long sum(int n) {
        if (n == 0) {           // ❶ 기저 조건
            return 0;
        }
        return n + sum(n - 1);  // ❷ 재귀 단계
    }

    public static void main(String[] args) throws InterruptedException {
        // 기본 스택에서 실행
        try {
            System.out.println(sum(1000000));
        } catch (StackOverflowError e) {
            System.out.println("기본 스택에서는 StackOverflowError가 났습니다.");
        }

        // 스택을 512MB로 잡은 스레드에서 다시 실행
        Thread big = new Thread(null, () -> System.out.println(sum(1000000)), "big-stack", 512L * 1024 * 1024);
        big.start();
        big.join();
    }
}
