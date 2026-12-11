// pebble.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

// ❶ 각 칸에서 얻을 수 있는 점수
const int COLS = 5;
int score[3][COLS] = {
    {1, 3, 4, 5, 8},
    {5, 7, 6, 2, 5},
    {2, 9, 3, 1, 7}
};

// ❷ 해당 열까지 선택했을 때 얻을 수 있는 최대 점수
int dp[4][COLS];

// ❸ 네 값 중 가장 큰 값을 반환
int best_score(int a, int b, int c, int d) {
    int m = a;
    if (b > m) m = b;
    if (c > m) m = c;
    if (d > m) m = d;
    return m;
}

// ❹ 기저 조건 반영
void init_dp() {
    dp[0][0] = score[0][0];
    dp[1][0] = score[1][0];
    dp[2][0] = score[2][0];
    dp[3][0] = score[0][0] + score[2][0];
}

// ❺ 이전 열의 선택 패턴을 활용해서 n번째 열의 최대 점수를 계산
void compute_dp_step(int n) {
    dp[0][n] = score[0][n] + best_score(dp[1][n - 1], dp[2][n - 1], dp[1][n - 1], dp[2][n - 1]);
    dp[1][n] = score[1][n] + best_score(dp[0][n - 1], dp[2][n - 1], dp[3][n - 1], dp[3][n - 1]);
    dp[2][n] = score[2][n] + best_score(dp[0][n - 1], dp[1][n - 1], dp[0][n - 1], dp[1][n - 1]);
    dp[3][n] = (score[0][n] + score[2][n]) + dp[1][n - 1];
}

// ❻ 점화식을 수행하는 메인 함수
int solve_pebble() {
    init_dp();

    for (int n = 1; n < COLS; n++) {
        compute_dp_step(n);
    }

    int last = COLS - 1;
    return best_score(dp[0][last], dp[1][last], dp[2][last], dp[3][last]);
}

int main() {
    cout << "최대 점수 합: " << solve_pebble() << '\n';
    return 0;
}
