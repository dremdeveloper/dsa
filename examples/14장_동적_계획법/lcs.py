# lcs.c를 Python으로 옮긴 코드입니다. 최댓값은 내장 함수 max를 씁니다.

MAX_LEN = 100

# ❶ 각 부분 문제의 LCS 길이를 저장
dp = [[0] * (MAX_LEN + 1) for _ in range(MAX_LEN + 1)]


# ❷ 기저 조건은 0, 나머지는 아직 계산하지 않은 상태인 -1로 초기화
def init(m, n):
    for i in range(m + 1):
        for j in range(n + 1):
            if i == 0 or j == 0:
                dp[i][j] = 0
            else:
                dp[i][j] = -1


# ❸ 재귀 호출로 LCS 길이를 계산
def lcs(x, y, i, j):
    if dp[i][j] != -1:
        return dp[i][j]

    if x[i - 1] == y[j - 1]:
        dp[i][j] = lcs(x, y, i - 1, j - 1) + 1
    else:
        dp[i][j] = max(lcs(x, y, i - 1, j), lcs(x, y, i, j - 1))

    return dp[i][j]


x = "ABCD"
y = "AEBD"

m = len(x)
n = len(y)

init(m, n)

print(f"LCS 길이: {lcs(x, y, m, n)}")
