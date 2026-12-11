// term_struct_array.c를 Java로 옮긴 코드입니다. 구조체 대신 클래스를 씁니다.
public class TermStructArray {
    // ❶ 항 하나를 나타내는 클래스
    static class Term {
        int coef;   // 계수
        int expon;  // 지수

        Term(int coef, int expon) {
            this.coef = coef;
            this.expon = expon;
        }
    }

    public static void main(String[] args) {
        int nTerms = 4;

        // ❷ 객체 배열 초기화: (계수, 지수)
        Term[] terms = {
            new Term(3, 5), new Term(-2, 2), new Term(3, 1), new Term(7, 0)
        };

        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < nTerms; i++) {
            if (i > 0 && terms[i].coef > 0) {
                sb.append('+');
            }

            sb.append(terms[i].coef);

            if (terms[i].expon > 0) {
                sb.append("x^").append(terms[i].expon).append(' ');
            }
        }
        System.out.println(sb);
    }
}
