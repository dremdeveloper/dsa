#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

// ❶ 각 부분 문제의 LCS 길이를 저장
int dp[MAX_LEN + 1][MAX_LEN + 1];

int max(int a, int b) {
    if (a > b) {
        return a;
    }

    return b;
}

// ❷ 기저 조건은 0, 나머지는 아직 계산하지 않은 상태인 -1로 초기화
void init(int m, int n) {
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            }
            else {
                dp[i][j] = -1;
            }
        }
    }
}

// ❸ 재귀 호출로 LCS 길이를 계산
int lcs(const char x[], const char y[], int i, int j) {
    if (dp[i][j] != -1) {
        return dp[i][j];
    }

    if (x[i - 1] == y[j - 1]) {
        dp[i][j] = lcs(x, y, i - 1, j - 1) + 1;
    }
    else {
        dp[i][j] = max(lcs(x, y, i - 1, j), lcs(x, y, i, j - 1));
    }

    return dp[i][j];
}

int main(void) {
    const char x[] = "ABCD";
    const char y[] = "AEBD";

    int m = strlen(x);
    int n = strlen(y);

    init(m, n);

    printf("LCS 길이: %d\n", lcs(x, y, m, n));

    return 0;
}
