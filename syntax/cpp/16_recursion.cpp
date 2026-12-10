/*
 * Author : 박경록
 * Topic  : 16 재귀 호출 - 기저 조건, 호출 스택, 메모이제이션, 큰 자료를 참조로 넘기는 재귀
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

/* 더 이상 자신을 호출하지 않고 바로 값을 돌려주는 조건을 기저 조건이라고 합니다.
 * depth는 호출 깊이를 들여쓰기로 보여 주기 위한 값으로, 계산과는 관계가 없습니다. */
long long factorial(int n, int depth = 0)
{
    string indent(depth * 2, ' ');
    cout << indent << "factorial(" << n << ") 호출\n";
    if (n <= 1) {
        cout << indent << "기저 조건에 도달해 1을 돌려줍니다\n";
        return 1;
    }
    long long result = n * factorial(n - 1, depth + 1);
    cout << indent << "factorial(" << n << ") = " << result << " 반환\n";
    return result;
}

/* vector를 const 참조로 받고 시작 위치만 바꿔 가며 호출합니다. 값으로 받으면 호출마다 vector가 복사됩니다. */
int sum(const vector<int> &arr, size_t start = 0)
{
    if (start == arr.size()) {
        return 0;
    }
    return arr[start] + sum(arr, start + 1);
}

long long calls = 0;

long long fib(int n)
{
    calls++;
    if (n <= 1) {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}

/* 메모이제이션 표를 참조로 넘깁니다. 아직 계산하지 않은 칸은 -1로 표시합니다. */
long long fib_memo(int n, vector<long long> &memo)
{
    calls++;
    if (n <= 1) {
        return n;
    }
    if (memo[n] != -1) {
        return memo[n];
    }
    memo[n] = fib_memo(n - 1, memo) + fib_memo(n - 2, memo);
    return memo[n];
}

int main()
{
    cout << "[1] 호출 스택 따라가기\n";
    factorial(4);

    cout << "\n[2] 재귀로 vector의 합 구하기: " << sum({3, 1, 4, 1, 5}) << '\n';

    cout << "\n[3] 같은 계산을 반복하는 재귀\n";
    for (int n : {10, 20, 30}) {
        calls = 0;
        long long value = fib(n);
        cout << "fib(" << n << ") = " << value << ", 호출 횟수 " << calls << '\n';
    }

    vector<long long> memo(31, -1);
    calls = 0;
    long long value = fib_memo(30, memo);
    cout << "fib_memo(30) = " << value << ", 호출 횟수 " << calls << '\n';

    /* C++은 재귀 깊이를 따로 제한하지 않지만 운영체제가 정한 스택 크기를 넘으면 프로그램이 비정상 종료됩니다.
     * 스택 크기는 리눅스에서 보통 8MB, 윈도우에서 보통 1MB라서 같은 코드가 윈도우에서만 죽기도 합니다. */
    return 0;
}

/*
 * Input  : 없음 (factorial(4), vector {3, 1, 4, 1, 5}, fib(10), fib(20), fib(30)을 계산합니다)
 * Output :
 *   [1] 호출 스택 따라가기
 *   factorial(4) 호출
 *     factorial(3) 호출
 *       factorial(2) 호출
 *         factorial(1) 호출
 *         기저 조건에 도달해 1을 돌려줍니다
 *       factorial(2) = 2 반환
 *     factorial(3) = 6 반환
 *   factorial(4) = 24 반환
 *
 *   [2] 재귀로 vector의 합 구하기: 14
 *
 *   [3] 같은 계산을 반복하는 재귀
 *   fib(10) = 55, 호출 횟수 177
 *   fib(20) = 6765, 호출 횟수 21891
 *   fib(30) = 832040, 호출 횟수 2692537
 *   fib_memo(30) = 832040, 호출 횟수 59
 */
