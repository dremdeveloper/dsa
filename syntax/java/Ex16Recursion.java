/*
 * Author : 박경록
 * Topic  : 16 재귀 호출 - 기저 조건, 호출 스택, 메모이제이션, StackOverflowError, 스택이 큰 스레드
 */
public class Ex16Recursion {
    /* 더 이상 자신을 호출하지 않고 바로 값을 돌려주는 조건을 기저 조건이라고 합니다.
     * depth는 호출 깊이를 들여쓰기로 보여 주기 위한 값으로, 계산과는 관계가 없습니다. */
    static long factorial(int n, int depth) {
        String indent = "  ".repeat(depth);
        System.out.println(indent + "factorial(" + n + ") 호출");
        if (n <= 1) {
            System.out.println(indent + "기저 조건에 도달해 1을 돌려줍니다");
            return 1;
        }
        long result = n * factorial(n - 1, depth + 1);
        System.out.println(indent + "factorial(" + n + ") = " + result + " 반환");
        return result;
    }

    static int sum(int[] arr, int start) {
        if (start == arr.length) {
            return 0;
        }
        return arr[start] + sum(arr, start + 1);
    }

    static long calls = 0;

    static long fib(int n) {
        calls++;
        if (n <= 1) {
            return n;
        }
        return fib(n - 1) + fib(n - 2);
    }

    /* 아직 계산하지 않은 칸은 0으로 두고, 계산한 값을 저장해 다시 씁니다. */
    static long[] memo = new long[31];

    static long fibMemo(int n) {
        calls++;
        if (n <= 1) {
            return n;
        }
        if (memo[n] != 0) {
            return memo[n];
        }
        memo[n] = fibMemo(n - 1) + fibMemo(n - 2);
        return memo[n];
    }

    static int noBaseCase(int n) {
        return noBaseCase(n + 1);
    }

    static int depth(int n) {
        if (n == 0) {
            return 0;
        }
        return 1 + depth(n - 1);
    }

    public static void main(String[] args) throws InterruptedException {
        System.out.println("[1] 호출 스택 따라가기");
        factorial(4, 0);

        System.out.println("\n[2] 재귀로 배열의 합 구하기: " + sum(new int[]{3, 1, 4, 1, 5}, 0));

        System.out.println("\n[3] 같은 계산을 반복하는 재귀");
        for (int n : new int[]{10, 20, 30}) {
            calls = 0;
            long value = fib(n);
            System.out.println("fib(" + n + ") = " + value + ", 호출 횟수 " + calls);
        }
        calls = 0;
        long value = fibMemo(30);
        System.out.println("fibMemo(30) = " + value + ", 호출 횟수 " + calls);

        /* 기저 조건이 없으면 호출 스택이 가득 차서 StackOverflowError가 발생합니다. */
        try {
            noBaseCase(0);
        } catch (StackOverflowError e) {
            System.out.println("\n[4] 기저 조건이 없는 재귀에서 StackOverflowError가 발생했습니다.");
        }

        /* 자바 스레드의 스택은 보통 512KB에서 1MB 정도라서, 코딩 테스트에서 깊이가 수십만인 DFS를 재귀로 짜면
         * 기저 조건이 있어도 StackOverflowError가 날 수 있습니다. 이때는 스택 크기를 직접 정한 스레드에서 실행합니다.
         * 네 번째 인자 1 << 26은 2의 26제곱 바이트, 즉 64MB입니다. */
        int[] result = new int[1];
        Thread worker = new Thread(null, () -> result[0] = depth(100000), "big-stack", 1 << 26);
        worker.start();
        worker.join();
        System.out.println("[5] 스택 64MB 스레드에서 깊이 " + result[0] + "의 재귀를 마쳤습니다.");
    }
}

/*
 * Input  : 없음 (factorial(4), 배열 {3, 1, 4, 1, 5}, fib(10), fib(20), fib(30), 깊이 10만의 재귀를 계산합니다)
 * Output :
 *   [1] 호출 스택 따라가기
 *   factorial(4) 호출
 *     factorial(3) 호출
 *       factorial(2) 호출
 *         factorial(1) 호출
 *         기저 조건에 도달해 1을 돌려줍니다
 *       factorial(2) = 2 반환
 *     factorial(3) = 6 반환
 *   factorial(4) = 24 반환
 *
 *   [2] 재귀로 배열의 합 구하기: 14
 *
 *   [3] 같은 계산을 반복하는 재귀
 *   fib(10) = 55, 호출 횟수 177
 *   fib(20) = 6765, 호출 횟수 21891
 *   fib(30) = 832040, 호출 횟수 2692537
 *   fibMemo(30) = 832040, 호출 횟수 59
 *
 *   [4] 기저 조건이 없는 재귀에서 StackOverflowError가 발생했습니다.
 *   [5] 스택 64MB 스레드에서 깊이 100000의 재귀를 마쳤습니다.
 */
