/*
 * Author : 박경록
 * Topic  : 01 변수와 자료형 - 기본 자료형, bool과 string, auto, 자료형의 범위, 실수 오차, static_cast
 */
#include <iomanip>
#include <iostream>
#include <limits>
#include <string>

using namespace std;

int main()
{
    /* C++의 기본 자료형은 C와 같습니다. 다른 점은 bool이 처음부터 들어 있고, 문자열은 std::string을 쓴다는 것입니다. */
    int count = 10;
    long long total = 0;
    double average = 3.5;
    char grade = 'A';
    bool found = false;
    string name = "Kim";

    cout << "[1] 변수의 값\n";
    cout << "count = " << count << ", average = " << average << ", grade = " << grade
         << ", found = " << found << ", name = " << name << '\n';

    /* bool은 기본적으로 1과 0으로 출력됩니다. boolalpha를 한 번 넘기면 그 뒤로는 true와 false로 출력됩니다. */
    cout << boolalpha << "boolalpha를 넘긴 뒤 found = " << found << '\n';

    /* auto는 오른쪽 값을 보고 자료형을 정해 줍니다. 이름이 긴 자료형에 편하지만, 10처럼 정수를 넣으면 int가 되므로
     * long long이 필요한 곳에서는 10LL처럼 적거나 자료형을 직접 씁니다. */
    auto small = 10;
    auto big = 10LL;
    cout << "\n[2] auto: sizeof(small) = " << sizeof(small) << ", sizeof(big) = " << sizeof(big) << '\n';

    /* numeric_limits로 자료형의 최댓값과 최솟값을 알 수 있습니다. int끼리 곱한 결과가 범위를 넘으면
     * C++에서도 결과를 보장할 수 없으므로, 큰 곱셈은 한쪽을 long long으로 만든 뒤 계산합니다. */
    cout << "\n[3] 정수의 범위\n";
    cout << "int 최댓값       = " << numeric_limits<int>::max() << '\n';
    cout << "long long 최댓값 = " << numeric_limits<long long>::max() << '\n';
    total = 100000LL * 1000000000;
    cout << "10만 x 10억 = " << total << '\n';

    /* 실수는 2진수로 저장되어 0.1 같은 값에 아주 작은 오차가 생깁니다. setprecision(17)로 자릿수를 늘리면 오차가 보입니다. */
    double sum_real = 0.1 + 0.2;
    cout << "\n[4] 실수의 오차\n";
    cout << setprecision(17) << "0.1 + 0.2 = " << sum_real << '\n';
    cout << "0.1 + 0.2 == 0.3 : " << (sum_real == 0.3) << '\n';
    cout << setprecision(6);

    /* static_cast<자료형>(값)은 C의 (자료형)값과 같은 형변환을 더 눈에 띄게 적는 방법입니다. */
    int score_sum = 7, people = 2;
    cout << "\n[5] 형변환\n";
    cout << "score_sum / people = " << score_sum / people << '\n';
    cout << "static_cast<double>(score_sum) / people = " << static_cast<double>(score_sum) / people << '\n';
    cout << "static_cast<int>(3.9) = " << static_cast<int>(3.9) << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 변수의 값
 *   count = 10, average = 3.5, grade = A, found = 0, name = Kim
 *   boolalpha를 넘긴 뒤 found = false
 *
 *   [2] auto: sizeof(small) = 4, sizeof(big) = 8
 *
 *   [3] 정수의 범위
 *   int 최댓값       = 2147483647
 *   long long 최댓값 = 9223372036854775807
 *   10만 x 10억 = 100000000000000
 *
 *   [4] 실수의 오차
 *   0.1 + 0.2 = 0.30000000000000004
 *   0.1 + 0.2 == 0.3 : false
 *
 *   [5] 형변환
 *   score_sum / people = 3
 *   static_cast<double>(score_sum) / people = 3.5
 *   static_cast<int>(3.9) = 3
 */
