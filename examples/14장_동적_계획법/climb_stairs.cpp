// climb_stairs.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX_STAIRS = 50;

long long memo[MAX_STAIRS + 1] = {0};

long long climbStairs(int n) {
    // ❶ 기저 조건인 경우 바로 반환
    if (n == 1) return 1;
    if (n == 2) return 2;

    // ❷ 이미 구한 해라면, 해당 값을 반환
    if (memo[n] != 0) {
        return memo[n];
    }

    // ❸ 처음 구하는 경우라면, 계산 후 메모이제이션을 위해 저장
    memo[n] = climbStairs(n - 1) + climbStairs(n - 2);
    return memo[n];
}

int main() {
    int n;

    cout << "계단 수를 입력하세요: ";
    if (!(cin >> n) || n < 1 || n > MAX_STAIRS) {
        cout << "1 이상 " << MAX_STAIRS << " 이하의 정수를 입력하세요.\n";
        return 1;
    }

    cout << n << "번째 계단을 오르는 방법: " << climbStairs(n) << '\n';

    return 0;
}
