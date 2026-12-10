/*
 * Author : 박경록
 * Topic  : 10 문자와 아스키 코드 - char는 2바이트 정수, 문자로 계산하기, 알파벳 빈도 세기, Character 메서드, 카이사르 암호
 */
public class Ex10CharAscii {
    public static void main(String[] args) {
        /* 자바의 char는 문자의 유니코드 값을 담는 2바이트 정수입니다. 영문자와 숫자는 아스키 코드와 같은 값이라
         * 'A'는 65, 'a'는 97, '0'은 48이고, 한글 '가'도 char 하나에 들어갑니다. (int)로 바꾸면 코드 값이 보입니다. */
        System.out.println("[1] 문자와 코드 값");
        for (char ch : "AZaz09".toCharArray()) {
            System.out.println("'" + ch + "' = " + (int) ch);
        }
        System.out.println("'가' = " + (int) '가');

        /* char끼리 빼면 int가 됩니다. 'a' + 2도 int라서 문자로 쓰려면 (char)로 바꿔야 합니다. */
        System.out.println("\n[2] 문자로 계산하기");
        System.out.println("'d' - 'a' = " + ('d' - 'a'));
        System.out.println("'7' - '0' = " + ('7' - '0'));
        System.out.println("'a' + 2 = " + ('a' + 2) + ", (char) ('a' + 2) = " + (char) ('a' + 2));

        /* 알파벳 빈도 세기: c - 'a'를 인덱스로 쓰는 크기 26의 배열입니다. 키를 곧바로 위치로 바꾸므로 한 글자를 세는 데 O(1)입니다. */
        String text = "banana";
        int[] count = new int[26];
        for (char ch : text.toCharArray()) {
            count[ch - 'a']++;
        }
        System.out.println("\n[3] \"" + text + "\"의 글자 수");
        for (int i = 0; i < 26; i++) {
            if (count[i] > 0) {
                System.out.println((char) ('a' + i) + ": " + count[i]);
            }
        }

        /* Character 클래스에는 문자의 종류를 검사하고 바꾸는 static 메서드가 있습니다. */
        String mixed = "Data2026!";
        int letters = 0, digits = 0;
        for (char ch : mixed.toCharArray()) {
            if (Character.isLetter(ch)) {
                letters++;
            } else if (Character.isDigit(ch)) {
                digits++;
            }
        }
        System.out.println("\n[4] \"" + mixed + "\": 알파벳 " + letters + "개, 숫자 " + digits + "개, 대문자로 " + mixed.toUpperCase());

        /* 카이사르 암호: 알파벳을 k칸씩 뒤로 밀고, z를 넘어가면 % 26으로 a부터 다시 셉니다. */
        String plain = "xyzabc";
        int k = 3;
        StringBuilder shifted = new StringBuilder();
        for (char ch : plain.toCharArray()) {
            shifted.append((char) ((ch - 'a' + k) % 26 + 'a'));
        }
        System.out.println("\n[5] 카이사르 암호 (" + k + "칸): " + plain + "를 바꾸면 " + shifted);
    }
}

/*
 * Input  : 없음 (코드 안의 문자열 "banana", "Data2026!", "xyzabc" 등을 사용합니다)
 * Output :
 *   [1] 문자와 코드 값
 *   'A' = 65
 *   'Z' = 90
 *   'a' = 97
 *   'z' = 122
 *   '0' = 48
 *   '9' = 57
 *   '가' = 44032
 *
 *   [2] 문자로 계산하기
 *   'd' - 'a' = 3
 *   '7' - '0' = 7
 *   'a' + 2 = 99, (char) ('a' + 2) = c
 *
 *   [3] "banana"의 글자 수
 *   a: 3
 *   b: 1
 *   n: 2
 *
 *   [4] "Data2026!": 알파벳 4개, 숫자 4개, 대문자로 DATA2026!
 *
 *   [5] 카이사르 암호 (3칸): xyzabc를 바꾸면 abcdef
 */
