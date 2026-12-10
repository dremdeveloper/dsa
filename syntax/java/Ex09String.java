/*
 * Author : 박경록
 * Topic  : 09 문자열 - 바꿀 수 없는 String, equals와 ==, StringBuilder, substring과 indexOf, 정렬로 애너그램 확인
 */
import java.util.Arrays;

public class Ex09String {
    public static void main(String[] args) {
        /* 자바의 String은 한 번 만들면 바꿀 수 없습니다. toUpperCase처럼 바꾸는 것처럼 보이는 메서드도
         * 원래 문자열은 그대로 두고 새 문자열을 돌려줍니다. */
        String word = "hello";
        String upper = word.toUpperCase();
        System.out.println("[1] word = " + word + ", word.toUpperCase() = " + upper);
        System.out.println("    length() = " + word.length() + ", charAt(1) = " + word.charAt(1));

        /* ==는 같은 객체인지를, equals는 내용이 같은지를 비교합니다. new String으로 만든 문자열은 내용이 같아도 다른 객체라서
         * ==가 false입니다. 문자열 내용은 항상 equals로 비교합니다(11번 파일). */
        String other = new String("hello");
        System.out.println("\n[2] == 와 equals");
        System.out.println("word == other      : " + (word == other));
        System.out.println("word.equals(other) : " + word.equals(other));

        /* 반복문에서 String에 +=를 하면 매번 새 String이 만들어져 전체가 O(n²)이 될 수 있습니다.
         * StringBuilder는 내부 배열에 글자를 덧붙이므로 이어 붙이는 일이 많을 때 씁니다. reverse로 뒤집을 수도 있습니다. */
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < 5; i++) {
            sb.append(i);
        }
        System.out.println("\n[3] StringBuilder: " + sb + ", 뒤집기: " + new StringBuilder("structure").reverse());

        /* substring(시작, 끝)은 끝 바로 앞까지 잘라 냅니다. indexOf는 처음 나오는 위치를, 없으면 -1을 돌려줍니다. */
        String text = "data structure";
        System.out.println("\n[4] substring과 indexOf");
        System.out.println("text.substring(5, 11) = " + text.substring(5, 11));
        System.out.println("text.indexOf(\"struct\") = " + text.indexOf("struct") + ", text.indexOf(\"queue\") = " + text.indexOf("queue"));
        System.out.println("split: " + Arrays.toString("kim,lee,park".split(",")));

        /* compareTo는 사전 순서로 앞이면 음수, 같으면 0, 뒤면 양수를 돌려줍니다. 대문자의 문자 코드 값이 소문자보다 작습니다. */
        System.out.println("\n[5] 사전 순서 비교");
        System.out.println("\"apple\".compareTo(\"banana\") < 0 : " + ("apple".compareTo("banana") < 0));
        System.out.println("\"Zoo\".compareTo(\"apple\") < 0    : " + ("Zoo".compareTo("apple") < 0));

        /* 두 단어가 같은 글자들로 이루어졌는지(애너그램) 확인하는 간단한 방법은 글자를 정렬해 비교하는 것입니다.
         * 정렬 때문에 O(n log n)이 걸리고, 10번 파일의 글자 수 세기를 쓰면 O(n)으로 줄일 수 있습니다. */
        char[] a = "listen".toCharArray();
        char[] b = "silent".toCharArray();
        Arrays.sort(a);
        Arrays.sort(b);
        System.out.println("\n[6] listen과 silent는 애너그램인가: " + Arrays.equals(a, b));
    }
}

/*
 * Input  : 없음 (코드 안의 문자열 "hello", "data structure" 등을 사용합니다)
 * Output :
 *   [1] word = hello, word.toUpperCase() = HELLO
 *       length() = 5, charAt(1) = e
 *
 *   [2] == 와 equals
 *   word == other      : false
 *   word.equals(other) : true
 *
 *   [3] StringBuilder: 01234, 뒤집기: erutcurts
 *
 *   [4] substring과 indexOf
 *   text.substring(5, 11) = struct
 *   text.indexOf("struct") = 5, text.indexOf("queue") = -1
 *   split: [kim, lee, park]
 *
 *   [5] 사전 순서 비교
 *   "apple".compareTo("banana") < 0 : true
 *   "Zoo".compareTo("apple") < 0    : true
 *
 *   [6] listen과 silent는 애너그램인가: true
 */
