/*
 * Author : 박경록
 * Topic  : 09 문자열 - std::string, 글자 바꾸기, substr과 find, 비교, 뒤집기, 숫자와 문자열 변환
 */
#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

int main()
{
    /* std::string은 길이를 스스로 관리하는 문자열입니다. C의 문자 배열처럼 크기를 미리 정하거나 '\0'을 신경 쓰지 않아도 되고,
     * +로 이어 붙이고 ==로 내용을 비교할 수 있습니다. 파이썬, 자바와 달리 글자를 직접 바꿀 수 있습니다. */
    string word = "hello";
    cout << "[1] size() = " << word.size() << '\n';
    word[0] = 'H';
    cout << "    word[0] = 'H' 후: " << word << '\n';

    /* +=로 뒤에 붙이는 것은 vector의 push_back처럼 평균 O(1)이라 반복문에서 문자열을 만들 때 써도 됩니다. */
    string built;
    for (int i = 0; i < 5; i++) {
        built += to_string(i);
    }
    cout << "\n[2] +=로 이어 붙이기: " << built << '\n';

    /* substr(시작, 길이)는 잘라 낸 길이만큼 새로 복사합니다. 반복문 안에서 긴 substr을 자주 만들면 느려질 수 있습니다.
     * find는 찾은 위치를, 없으면 string::npos라는 특별한 값을 돌려주므로 결과를 쓰기 전에 npos인지 확인합니다. */
    string text = "data structure";
    cout << "\n[3] substr과 find\n";
    cout << "text.substr(5, 6) = " << text.substr(5, 6) << '\n';
    cout << "text.find(\"struct\") = " << text.find("struct") << '\n';
    cout << "text.find(\"queue\")가 npos인가: " << (text.find("queue") == string::npos ? "예" : "아니오") << '\n';

    /* ==는 내용을, <는 사전 순서를 비교합니다. 대문자의 문자 코드 값이 소문자보다 작아서 "Zoo" < "apple"이 참입니다. */
    cout << "\n[4] 비교\n";
    cout << "string(\"apple\") < \"banana\" : " << (string("apple") < "banana" ? "참" : "거짓") << '\n';
    cout << "string(\"Zoo\") < \"apple\"    : " << (string("Zoo") < "apple" ? "참" : "거짓") << '\n';

    /* algorithm의 reverse는 시작과 끝 위치를 받아 그 사이를 뒤집습니다. 회문 검사에 씁니다. */
    string level = "level";
    string reversed_level(level.rbegin(), level.rend());
    reverse(text.begin(), text.end());
    cout << "\n[5] 뒤집기: " << text << '\n';
    cout << "    \"level\"은 회문인가: " << (level == reversed_level ? "예" : "아니오") << '\n';

    /* stoi는 문자열을 정수로, to_string은 정수를 문자열로 바꿉니다. 숫자가 아닌 문자열을 stoi에 넣으면 예외가 발생합니다. */
    int number = stoi("42");
    cout << "\n[6] stoi(\"42\") + 1 = " << number + 1 << ", to_string(42) + \"1\" = " << to_string(42) + "1" << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안의 문자열 "hello", "data structure" 등을 사용합니다)
 * Output :
 *   [1] size() = 5
 *       word[0] = 'H' 후: Hello
 *
 *   [2] +=로 이어 붙이기: 01234
 *
 *   [3] substr과 find
 *   text.substr(5, 6) = struct
 *   text.find("struct") = 5
 *   text.find("queue")가 npos인가: 예
 *
 *   [4] 비교
 *   string("apple") < "banana" : 참
 *   string("Zoo") < "apple"    : 참
 *
 *   [5] 뒤집기: erutcurts atad
 *       "level"은 회문인가: 예
 *
 *   [6] stoi("42") + 1 = 43, to_string(42) + "1" = 421
 */
