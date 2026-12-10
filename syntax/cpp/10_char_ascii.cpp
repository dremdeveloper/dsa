/*
 * Author : 박경록
 * Topic  : 10 문자와 아스키 코드 - char는 정수, 문자로 계산하기, 알파벳 빈도 세기, cctype, 카이사르 암호
 */
#include <cctype>
#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main()
{
    /* char는 문자의 코드 값을 담는 1바이트 정수입니다. cout은 char를 문자로 출력하므로 숫자를 보려면 int로 바꿉니다.
     * 아스키 코드에서 'A'는 65, 'a'는 97, '0'은 48입니다. */
    cout << "[1] 문자와 코드 값\n";
    for (char ch : string("AZaz09")) {
        cout << "'" << ch << "' = " << static_cast<int>(ch) << '\n';
    }

    /* 알파벳과 숫자는 코드 값이 연속이라서 c - 'a'는 알파벳 순서(0부터), c - '0'은 숫자 문자의 값입니다.
     * 'a' + 2처럼 계산한 결과는 int가 되므로 문자로 출력하려면 char로 바꿉니다. */
    cout << "\n[2] 문자로 계산하기\n";
    cout << "'d' - 'a' = " << ('d' - 'a') << '\n';
    cout << "'7' - '0' = " << ('7' - '0') << '\n';
    cout << "'a' + 2 = " << ('a' + 2) << ", char로 바꾸면 '" << static_cast<char>('a' + 2) << "'\n";

    /* 알파벳 빈도 세기: c - 'a'를 인덱스로 쓰는 크기 26의 배열입니다. 키를 곧바로 위치로 바꾸므로 한 글자를 세는 데 O(1)입니다. */
    string text = "banana";
    vector<int> count(26, 0);
    for (char ch : text) {
        count[ch - 'a']++;
    }
    cout << "\n[3] \"" << text << "\"의 글자 수\n";
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            cout << static_cast<char>('a' + i) << ": " << count[i] << '\n';
        }
    }

    /* cctype의 함수에 char를 넘길 때는 unsigned char로 바꿔 넘깁니다. 아스키 밖의 바이트가 음수로 들어가면 동작이 정의되지 않습니다. */
    string mixed = "Data2026!";
    int letters = 0, digits = 0;
    string upper;
    for (char ch : mixed) {
        unsigned char c = static_cast<unsigned char>(ch);
        if (isalpha(c)) {
            letters++;
        } else if (isdigit(c)) {
            digits++;
        }
        upper += static_cast<char>(toupper(c));
    }
    cout << "\n[4] \"" << mixed << "\": 알파벳 " << letters << "개, 숫자 " << digits << "개, 대문자로 " << upper << '\n';

    /* 카이사르 암호: 알파벳을 k칸씩 뒤로 밀고, z를 넘어가면 % 26으로 a부터 다시 셉니다. */
    string plain = "xyzabc";
    int k = 3;
    string shifted;
    for (char ch : plain) {
        shifted += static_cast<char>((ch - 'a' + k) % 26 + 'a');
    }
    cout << "\n[5] 카이사르 암호 (" << k << "칸): " << plain << "를 바꾸면 " << shifted << '\n';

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
 *   'a' + 2 = 99, char로 바꾸면 'c'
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
