/*
 * Author : 박경록
 * Topic  : 10 문자와 아스키 코드 - 문자는 정수, 문자로 계산하기, 알파벳 빈도 세기, ctype.h, 카이사르 암호
 */
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    /* 컴퓨터는 문자를 숫자로 저장합니다. 어떤 문자를 어떤 숫자로 저장할지 정한 약속이 아스키(ASCII) 코드이고,
     * 'A'는 65, 'a'는 97, '0'은 48입니다. char는 이 숫자를 담는 1바이트 정수라서 %c로 출력하면 문자, %d로 출력하면 숫자가 나옵니다. */
    const char samples[] = {'A', 'Z', 'a', 'z', '0', '9'};
    printf("[1] 문자와 코드 값\n");
    for (int i = 0; i < 6; i++) {
        printf("'%c' = %d\n", samples[i], samples[i]);
    }

    /* 알파벳과 숫자는 코드 값이 연속으로 붙어 있습니다. 그래서 c - 'a'는 소문자 c가 알파벳에서 몇 번째인지(0부터),
     * c - '0'은 숫자 문자 c가 나타내는 정수 값이 됩니다. 입력으로 받은 숫자 문자열을 직접 정수로 바꿀 때 이 계산을 씁니다. */
    printf("\n[2] 문자로 계산하기\n");
    printf("'d' - 'a' = %d\n", 'd' - 'a');
    printf("'7' - '0' = %d\n", '7' - '0');
    printf("'a' + 2   = '%c'\n", 'a' + 2);
    printf("'g' - 'a' + 'A' = '%c' (소문자를 대문자로)\n", 'g' - 'a' + 'A');

    int value = 0;
    const char *digits = "2026";
    for (int i = 0; digits[i] != '\0'; i++) {
        value = value * 10 + (digits[i] - '0');
    }
    printf("문자열 \"2026\"을 정수로: %d\n", value);

    /* 알파벳 빈도 세기: 크기 26인 배열에서 c - 'a'를 인덱스로 씁니다. 키(문자)를 곧바로 배열 위치로 바꾸므로
     * 한 글자를 세는 데 O(1)이 걸리고, 해시 테이블의 가장 단순한 형태라고 볼 수 있습니다. */
    const char *text = "banana";
    int count[26] = {0};
    for (int i = 0; text[i] != '\0'; i++) {
        count[text[i] - 'a']++;
    }
    printf("\n[3] \"%s\"의 글자 수\n", text);
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            printf("%c: %d\n", 'a' + i, count[i]);
        }
    }

    /* ctype.h에는 문자의 종류를 검사하고 바꾸는 함수가 있습니다. 이 함수들에 char를 넘길 때는 (unsigned char)로 바꿔 넘깁니다.
     * 한글처럼 아스키 밖의 바이트는 char에서 음수가 될 수 있는데, 음수를 넘기면 동작이 정의되지 않기 때문입니다. */
    const char *mixed = "Data2026!";
    int letters = 0, numbers = 0, others = 0;
    char upper[16];
    size_t len = strlen(mixed);
    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)mixed[i];
        if (isalpha(c)) {
            letters++;
        } else if (isdigit(c)) {
            numbers++;
        } else {
            others++;
        }
        upper[i] = (char)toupper(c);
    }
    upper[len] = '\0';
    printf("\n[4] \"%s\": 알파벳 %d개, 숫자 %d개, 그 밖 %d개, 대문자로 %s\n", mixed, letters, numbers, others, upper);

    /* 카이사르 암호: 알파벳을 k칸씩 뒤로 밉니다. z를 넘어가면 % 26으로 a부터 다시 셉니다. */
    const char *plain = "xyzabc";
    int k = 3;
    char shifted[16];
    for (int i = 0; plain[i] != '\0'; i++) {
        shifted[i] = (char)((plain[i] - 'a' + k) % 26 + 'a');
        shifted[i + 1] = '\0';
    }
    printf("\n[5] 카이사르 암호 (%d칸): %s를 바꾸면 %s\n", k, plain, shifted);

    return 0;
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
 *
 *   [2] 문자로 계산하기
 *   'd' - 'a' = 3
 *   '7' - '0' = 7
 *   'a' + 2   = 'c'
 *   'g' - 'a' + 'A' = 'G' (소문자를 대문자로)
 *   문자열 "2026"을 정수로: 2026
 *
 *   [3] "banana"의 글자 수
 *   a: 3
 *   b: 1
 *   n: 2
 *
 *   [4] "Data2026!": 알파벳 4개, 숫자 4개, 그 밖 1개, 대문자로 DATA2026!
 *
 *   [5] 카이사르 암호 (3칸): xyzabc를 바꾸면 abcdef
 */
