# pebble_prev_curr.c를 Python으로 옮긴 코드입니다.

COLS = 5
PATTERNS = 4

# ❶ 각 칸에서 얻을 수 있는 점수
score = [
    [1, 3, 4, 5, 8],
    [5, 7, 6, 2, 5],
    [2, 9, 3, 1, 7],
]


# ❷ 네 값 중 가장 큰 값을 반환
def best_score(a, b, c, d):
    mx = a
    if b > mx:
        mx = b
    if c > mx:
        mx = c
    if d > mx:
        mx = d
    return mx


# ❸ prev와 curr 리스트로 최대 점수를 계산
def pebble():
    # ❹ 0번째 열의 기저 조건 반영
    prev = [score[0][0], score[1][0], score[2][0], score[0][0] + score[2][0]]
    curr = [0] * PATTERNS

    # ❺ 이전 열의 결과를 이용해 현재 열의 최대 점수 계산
    for col in range(1, COLS):
        curr[0] = score[0][col] + best_score(prev[1], prev[2], prev[1], prev[2])
        curr[1] = score[1][col] + best_score(prev[0], prev[2], prev[3], prev[0])
        curr[2] = score[2][col] + best_score(prev[0], prev[1], prev[0], prev[1])
        curr[3] = score[0][col] + score[2][col] + prev[1]

        for pattern in range(PATTERNS):
            prev[pattern] = curr[pattern]

    # ❻ 마지막 열의 네 패턴 중 최댓값 반환
    return best_score(prev[0], prev[1], prev[2], prev[3])


print(f"최대 점수: {pebble()}")
