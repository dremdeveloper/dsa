// sum_recursive.c를 C++로 옮긴 코드입니다.
// C 코드와 같이 재귀가 100만 번 깊어지므로, 스택이 작은 환경이나 최적화 없이 컴파일하면 스택 오버플로로 멈출 수 있습니다.
// 예를 들어 리눅스에서 g++ -O0으로 컴파일하면 세그멘테이션 오류가 나고, -O2로 컴파일하면 컴파일러가 반복문으로 바꿔서 500000500000이 나옵니다.
#include <iostream>

using namespace std;

long long sum(int n) {
    if (n == 0) {           // ❶ 기저 조건
        return 0;
    }
    return n + sum(n - 1);  // ❷ 재귀 단계
}

int main() {
    cout << sum(1000000) << '\n';
    return 0;
}
