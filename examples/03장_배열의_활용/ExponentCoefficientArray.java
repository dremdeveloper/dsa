// exponent_coefficient_array.c를 Java로 옮긴 코드입니다.
public class ExponentCoefficientArray {
    static final int MAX_TERMS = 10;

    public static void main(String[] args) {
        int nTerms = 4;

        // ❶ 계수 배열과 지수 배열 (나머지 칸은 0으로 채워집니다)
        int[] coefs = new int[MAX_TERMS];
        int[] exps = new int[MAX_TERMS];
        int[] c = {3, -2, 3, 7};
        int[] e = {5, 2, 1, 0};
        System.arraycopy(c, 0, coefs, 0, c.length);
        System.arraycopy(e, 0, exps, 0, e.length);

        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < nTerms; i++) {
            // ❷ 첫 번째 항이 아니고 양수면, 연결 기호(+)를 출력
            if (i > 0 && coefs[i] > 0) {
                sb.append('+');
            }

            // ❸ 지수와 계수 출력
            sb.append(coefs[i]);
            if (exps[i] > 0) {
                sb.append("x^").append(exps[i]).append(' ');
            }
        }
        System.out.println(sb);
    }
}
