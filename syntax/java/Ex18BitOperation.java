/*
 * Author : 박경록
 * Topic  : 18 비트 연산 - &, |, ^, ~, 시프트, >>와 >>>의 차이, bitCount, 비트 기술, 부분 집합 나열
 */
public class Ex18BitOperation {
    /* x의 아래 8비트를 8자리 2진수 문자열로 만듭니다. */
    static String bits(int x) {
        String s = Integer.toBinaryString(x & 0xFF);
        return "0".repeat(8 - s.length()) + s;
    }

    public static void main(String[] args) {
        int a = 12, b = 10;
        System.out.println("[1] 기본 연산 (a = 12, b = 10)");
        System.out.println("a      = " + bits(a) + " (" + a + ")");
        System.out.println("b      = " + bits(b) + " (" + b + ")");
        System.out.println("a & b  = " + bits(a & b) + " (" + (a & b) + ") 둘 다 1인 자리");
        System.out.println("a | b  = " + bits(a | b) + " (" + (a | b) + ") 하나라도 1인 자리");
        System.out.println("a ^ b  = " + bits(a ^ b) + " (" + (a ^ b) + ") 서로 다른 자리");
        System.out.println("a << 1 = " + bits(a << 1) + " (" + (a << 1) + ") 2를 곱한 것과 같습니다");
        System.out.println("a >> 2 = " + bits(a >> 2) + " (" + (a >> 2) + ") 4로 나눈 몫과 같습니다");

        /* 자바에는 오른쪽 시프트가 두 가지 있습니다. >>는 부호 비트를 유지해 음수는 음수로 남고,
         * >>>는 빈자리를 0으로 채워 부호와 상관없이 오른쪽으로 밉니다. 02번 파일의 (low + high) >>> 1이
         * 오버플로로 음수가 된 합도 올바른 가운데 값으로 바꿀 수 있는 이유가 이것입니다. */
        System.out.println("\n[2] >>와 >>>");
        System.out.println("-8 >> 1  = " + (-8 >> 1));
        System.out.println("-8 >>> 1 = " + (-8 >>> 1));

        /* x & 1로 짝홀을, x & (x - 1) == 0으로 2의 거듭제곱인지를 판별합니다. Integer.bitCount는 1의 개수를 셉니다. */
        System.out.println("\n[3] 자주 쓰는 비트 기술");
        for (int x = 5; x <= 8; x++) {
            System.out.println(x + ": " + ((x & 1) == 1 ? "홀수" : "짝수") + ", 2의 거듭제곱 "
                    + (x != 0 && (x & (x - 1)) == 0 ? "예" : "아니오"));
        }
        int flags = 0;
        flags |= 1 << 3;
        flags |= 1 << 0;
        System.out.println("3번, 0번 비트를 켠 값: " + bits(flags));
        flags &= ~(1 << 3);
        System.out.println("3번 비트를 끈 값    : " + bits(flags));
        System.out.println("Integer.bitCount(0b10110110) = " + Integer.bitCount(0b10110110));

        /* 0부터 2^n - 1까지의 정수에서 i번째 비트가 1이면 i번째 원소를 넣는다고 읽어 모든 부분 집합을 만듭니다. */
        String[] items = {"a", "b", "c"};
        int n = items.length;
        System.out.println("\n[4] {a, b, c}의 부분 집합 " + (1 << n) + "개");
        for (int mask = 0; mask < (1 << n); mask++) {
            StringBuilder chosen = new StringBuilder();
            for (int i = 0; i < n; i++) {
                if ((mask & (1 << i)) != 0) {
                    if (chosen.length() > 0) {
                        chosen.append(", ");
                    }
                    chosen.append(items[i]);
                }
            }
            System.out.println(bits(mask) + " {" + chosen + "}");
        }
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 기본 연산 (a = 12, b = 10)
 *   a      = 00001100 (12)
 *   b      = 00001010 (10)
 *   a & b  = 00001000 (8) 둘 다 1인 자리
 *   a | b  = 00001110 (14) 하나라도 1인 자리
 *   a ^ b  = 00000110 (6) 서로 다른 자리
 *   a << 1 = 00011000 (24) 2를 곱한 것과 같습니다
 *   a >> 2 = 00000011 (3) 4로 나눈 몫과 같습니다
 *
 *   [2] >>와 >>>
 *   -8 >> 1  = -4
 *   -8 >>> 1 = 2147483644
 *
 *   [3] 자주 쓰는 비트 기술
 *   5: 홀수, 2의 거듭제곱 아니오
 *   6: 짝수, 2의 거듭제곱 아니오
 *   7: 홀수, 2의 거듭제곱 아니오
 *   8: 짝수, 2의 거듭제곱 예
 *   3번, 0번 비트를 켠 값: 00001001
 *   3번 비트를 끈 값    : 00000001
 *   Integer.bitCount(0b10110110) = 5
 *
 *   [4] {a, b, c}의 부분 집합 8개
 *   00000000 {}
 *   00000001 {a}
 *   00000010 {b}
 *   00000011 {a, b}
 *   00000100 {c}
 *   00000101 {a, c}
 *   00000110 {b, c}
 *   00000111 {a, b, c}
 */
