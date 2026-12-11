// fibonacci_recursive.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

int fibonacci(int n) {
    if (n <= 2) {           // ❶ 기저 조건
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);     // ❷ 재귀 단계
}

int main() {
    for (int i = 1; i <= 10; ++i) {
        cout << fibonacci(i) << ' ';
    }
    cout << '\n';
    return 0;
}
