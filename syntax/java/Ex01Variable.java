/*
 * Author : 박경록
 * Topic  : 01 변수와 자료형 - 기본형의 크기, 정수 오버플로, long, 실수 오차, 형변환, var
 */
import java.util.ArrayList;

public class Ex01Variable {
    public static void main(String[] args) {
        /* 자바의 기본형(int, long, double, char, boolean 등)은 운영체제와 상관없이 크기가 정해져 있습니다.
         * C의 long처럼 윈도우와 리눅스에서 크기가 달라지는 일이 없습니다. 문자열은 기본형이 아니라 String 객체입니다. */
        int count = 10;
        long total = 0L;
        double average = 3.5;
        char grade = 'A';
        boolean found = false;
        String name = "Kim";

        System.out.println("[1] 변수의 값");
        System.out.println("count = " + count + ", average = " + average + ", grade = " + grade
                + ", found = " + found + ", name = " + name);

        /* char가 2바이트인 것은 자바가 문자를 유니코드(UTF-16)로 저장하기 때문입니다. 그래서 '가' 같은 한글도 char 하나에 들어갑니다. */
        System.out.println("\n[2] 자료형의 크기(바이트)");
        System.out.println("int " + Integer.BYTES + ", long " + Long.BYTES + ", double " + Double.BYTES
                + ", char " + Character.BYTES);

        /* int 계산이 범위를 넘으면 자바는 오류를 내지 않고 반대쪽 끝으로 돌아간 값을 만듭니다(오버플로).
         * 결과가 틀렸는데도 프로그램은 멀쩡히 돌아가므로 찾기 어려운 버그가 됩니다. 큰 합계와 곱셈은 처음부터 long으로 계산합니다. */
        int wrong = 100000 * 1000000000;
        long right = 100000L * 1000000000;
        System.out.println("\n[3] 정수의 범위와 오버플로");
        System.out.println("Integer.MAX_VALUE     = " + Integer.MAX_VALUE);
        System.out.println("Integer.MAX_VALUE + 1 = " + (Integer.MAX_VALUE + 1));
        System.out.println("int로 계산한 10만 x 10억  = " + wrong);
        System.out.println("long으로 계산한 10만 x 10억 = " + right);

        /* 실수는 2진수로 저장되어 0.1 같은 값에 아주 작은 오차가 생깁니다. 실수끼리는 차이가 충분히 작은지로 비교합니다. */
        double sumReal = 0.1 + 0.2;
        System.out.println("\n[4] 실수의 오차");
        System.out.println("0.1 + 0.2 = " + sumReal);
        System.out.println("0.1 + 0.2 == 0.3 : " + (sumReal == 0.3));
        System.out.println("차이가 1e-9보다 작은가: " + (Math.abs(sumReal - 0.3) < 1e-9));

        int scoreSum = 7, people = 2;
        System.out.println("\n[5] 형변환");
        System.out.println("scoreSum / people = " + (scoreSum / people));
        System.out.println("(double) scoreSum / people = " + ((double) scoreSum / people));
        System.out.println("(int) 3.9 = " + (int) 3.9);

        /* 자바 10부터는 var를 쓰면 오른쪽 값을 보고 자료형을 정해 줍니다. 자료형 이름이 길 때 편합니다. */
        var list = new ArrayList<Integer>();
        list.add(1);
        list.add(2);
        System.out.println("\n[6] var로 만든 ArrayList: " + list);
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 변수의 값
 *   count = 10, average = 3.5, grade = A, found = false, name = Kim
 *
 *   [2] 자료형의 크기(바이트)
 *   int 4, long 8, double 8, char 2
 *
 *   [3] 정수의 범위와 오버플로
 *   Integer.MAX_VALUE     = 2147483647
 *   Integer.MAX_VALUE + 1 = -2147483648
 *   int로 계산한 10만 x 10억  = 276447232
 *   long으로 계산한 10만 x 10억 = 100000000000000
 *
 *   [4] 실수의 오차
 *   0.1 + 0.2 = 0.30000000000000004
 *   0.1 + 0.2 == 0.3 : false
 *   차이가 1e-9보다 작은가: true
 *
 *   [5] 형변환
 *   scoreSum / people = 3
 *   (double) scoreSum / people = 3.5
 *   (int) 3.9 = 3
 *
 *   [6] var로 만든 ArrayList: [1, 2]
 */
