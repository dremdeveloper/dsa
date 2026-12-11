// coefficient_array.c를 Java로 옮긴 코드입니다.
public class CoefficientArray {
    public static void main(String[] args) {
        // ❶ 인덱스를 지수로 삼아 계수 저장
        int[] coeff = {7, 3, -2, 0, 0, 3};
        int deg = 5;
        boolean first = true;
        StringBuilder sb = new StringBuilder();

        // ❷ 최고차항부터 거꾸로 순회, 계수가 0인 항은 건너뜀
        for (int i = deg; i >= 0; i--) {
            if (coeff[i] == 0)
                continue;

            // ❸ 첫 항은 계수만, 이후 항은 부호와 함께 출력 (%+d는 양수 앞에 +를 붙입니다)
            if (first) {
                sb.append(coeff[i]);
                first = false;
            } else {
                sb.append(String.format(" %+d", coeff[i]));
            }

            // ❹ 지수가 1 이상이면 x^지수 출력
            if (i >= 1)
                sb.append("x^").append(i);
        }
        System.out.println(sb);
    }
}
