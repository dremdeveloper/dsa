/*
 * Author : 박경록
 * Topic  : 06 함수 기초 - static 메서드, 반환값, 오버로딩, 기본값 대신 오버로딩, 가변 인자, static 필드
 */
public class Ex06Function {
    /* static 필드는 객체를 만들지 않아도 쓸 수 있고 프로그램 전체에서 하나만 있습니다. C의 전역 변수처럼 쓰입니다. */
    static int callCount = 0;

    /* 자바의 함수는 모두 클래스 안의 메서드입니다. main처럼 static을 붙이면 객체 없이 바로 호출할 수 있습니다.
     * 자료구조 연산도 push, pop처럼 메서드로 나누면 무엇을 받아 무엇을 돌려주는지 이름만 보고 알 수 있습니다. */
    static int maxOf(int a, int b) {
        callCount++;
        return a > b ? a : b;
    }

    /* 매개변수의 자료형이나 개수가 다르면 같은 이름의 메서드를 여러 개 만들 수 있습니다(오버로딩). */
    static double maxOf(double a, double b) {
        return a > b ? a : b;
    }

    /* 약수는 짝을 이루므로 i * i <= n까지만 나눠 보면 됩니다. 반복 횟수가 √n에 비례합니다. */
    static boolean isPrime(int n) {
        if (n < 2) {
            return false;
        }
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                return false;
            }
        }
        return true;
    }

    /* 자바에는 매개변수 기본값이 없습니다. 같은 이름으로 매개변수가 적은 메서드를 하나 더 만들어 기본값을 넘기는 방식으로 대신합니다. */
    static String line(int length, char ch) {
        return String.valueOf(ch).repeat(length);
    }

    static String line() {
        return line(20, '-');
    }

    /* int... values는 정수를 몇 개든 받을 수 있는 가변 인자로, 메서드 안에서는 int 배열로 다룹니다. */
    static int sum(int... values) {
        int total = 0;
        for (int v : values) {
            total += v;
        }
        return total;
    }

    public static void main(String[] args) {
        System.out.println("[1] 값을 돌려주는 메서드와 오버로딩");
        System.out.println("maxOf(3, 9) = " + maxOf(3, 9) + ", maxOf(12, 4) = " + maxOf(12, 4));
        System.out.println("maxOf(2.5, 1.5) = " + maxOf(2.5, 1.5));
        System.out.println("int 버전 maxOf가 불린 횟수(static 필드): " + callCount);

        StringBuilder primes = new StringBuilder();
        for (int n = 1; n <= 20; n++) {
            if (isPrime(n)) {
                primes.append(n).append(' ');
            }
        }
        System.out.println("\n[2] 20 이하의 소수: " + primes.toString().trim());

        System.out.println("\n[3] 기본값 대신 오버로딩");
        System.out.println(line());
        System.out.println(line(10, '='));

        System.out.println("\n[4] 가변 인자: sum() = " + sum() + ", sum(1, 2, 3) = " + sum(1, 2, 3));
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 값을 돌려주는 메서드와 오버로딩
 *   maxOf(3, 9) = 9, maxOf(12, 4) = 12
 *   maxOf(2.5, 1.5) = 2.5
 *   int 버전 maxOf가 불린 횟수(static 필드): 2
 *
 *   [2] 20 이하의 소수: 2 3 5 7 11 13 17 19
 *
 *   [3] 기본값 대신 오버로딩
 *   --------------------
 *   ==========
 *
 *   [4] 가변 인자: sum() = 0, sum(1, 2, 3) = 6
 */
