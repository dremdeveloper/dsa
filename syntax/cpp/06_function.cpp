/*
 * Author : 박경록
 * Topic  : 06 함수 기초 - 정의와 반환값, 함수 원형, 오버로딩, 기본 인자, static 지역 변수
 */
#include <iostream>
#include <string>

using namespace std;

/* 함수 원형입니다. main보다 아래에서 정의한 함수를 main에서 쓰려면 모양을 먼저 알려 줘야 합니다.
 * 기본 인자(= 20)는 원형이나 정의 중 한 곳에만 적습니다. */
bool is_prime(int n);
void print_line(int length = 20, char ch = '-');

/* 오버로딩: 매개변수의 자료형이나 개수가 다르면 같은 이름의 함수를 여러 개 만들 수 있습니다.
 * 컴파일러가 넘긴 인자의 자료형을 보고 어느 함수를 부를지 고릅니다. C에는 없는 기능입니다. */
int max_of(int a, int b)
{
    return a > b ? a : b;
}

double max_of(double a, double b)
{
    return a > b ? a : b;
}

string max_of(const string &a, const string &b)
{
    return a > b ? a : b;
}

/* static 지역 변수는 함수가 끝나도 값이 남아 다음 호출 때 이어집니다. */
int next_id()
{
    static int id = 0;
    return ++id;
}

int main()
{
    cout << "[1] 오버로딩\n";
    cout << "max_of(3, 9)               = " << max_of(3, 9) << '\n';
    cout << "max_of(2.5, 1.5)           = " << max_of(2.5, 1.5) << '\n';
    cout << "max_of(\"apple\", \"banana\") = " << max_of(string("apple"), string("banana")) << '\n';

    cout << "\n[2] 원형을 먼저 선언하고 아래에 정의한 함수\n";
    cout << "20 이하의 소수: ";
    for (int n = 1; n <= 20; n++) {
        if (is_prime(n)) {
            cout << n << ' ';
        }
    }
    cout << '\n';

    /* 기본 인자가 있는 매개변수는 호출할 때 생략할 수 있고, 생략하면 기본값이 들어갑니다. 뒤에서부터만 생략할 수 있습니다. */
    cout << "\n[3] 기본 인자\n";
    print_line();
    print_line(10);
    print_line(10, '=');

    cout << "\n[4] static 지역 변수: ";
    for (int i = 0; i < 3; i++) {
        cout << next_id() << ' ';
    }
    cout << '\n';

    return 0;
}

/* 약수는 짝을 이루므로 i * i <= n까지만 나눠 보면 됩니다. 반복 횟수가 √n에 비례합니다. */
bool is_prime(int n)
{
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void print_line(int length, char ch)
{
    cout << string(length, ch) << '\n';
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 오버로딩
 *   max_of(3, 9)               = 9
 *   max_of(2.5, 1.5)           = 2.5
 *   max_of("apple", "banana") = banana
 *
 *   [2] 원형을 먼저 선언하고 아래에 정의한 함수
 *   20 이하의 소수: 2 3 5 7 11 13 17 19
 *
 *   [3] 기본 인자
 *   --------------------
 *   ----------
 *   ==========
 *
 *   [4] static 지역 변수: 1 2 3
 */
