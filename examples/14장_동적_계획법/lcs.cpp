// lcs.c를 C++로 옮긴 코드입니다. 문자열은 string으로 받고, 최댓값은 std::max를 씁니다.
#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

const int MAX_LEN = 100;

// ❶ 각 부분 문제의 LCS 길이를 저장
int dp[MAX_LEN + 1][MAX_LEN + 1];

// ❷ 기저 조건은 0, 나머지는 아직 계산하지 않은 상태인 -1로 초기화
void init(int m, int n) {
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            } else {
                dp[i][j] = -1;
            }
        }
    }
}

// ❸ 재귀 호출로 LCS 길이를 계산
int lcs(const string &x, const string &y, int i, int j) {
    if (dp[i][j] != -1) {
        return dp[i][j];
    }

    if (x[i - 1] == y[j - 1]) {
        dp[i][j] = lcs(x, y, i - 1, j - 1) + 1;
    } else {
        dp[i][j] = max(lcs(x, y, i - 1, j), lcs(x, y, i, j - 1));
    }

    return dp[i][j];
}

int main() {
    const string x = "ABCD";
    const string y = "AEBD";

    int m = x.size();
    int n = y.size();

    init(m, n);

    cout << "LCS 길이: " << lcs(x, y, m, n) << '\n';

    return 0;
}
