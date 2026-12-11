# climb_stairs.c를 Python으로 옮긴 코드입니다. Python의 정수는 크기 제한이 없어서 long long 걱정이 없습니다.
import sys

MAX_STAIRS = 50

memo = [0] * (MAX_STAIRS + 1)


def climb_stairs(n):
    # ❶ 기저 조건인 경우 바로 반환
    if n == 1:
        return 1
    if n == 2:
        return 2

    # ❷ 이미 구한 해라면, 해당 값을 반환
    if memo[n] != 0:
        return memo[n]

    # ❸ 처음 구하는 경우라면, 계산 후 메모이제이션을 위해 저장
    memo[n] = climb_stairs(n - 1) + climb_stairs(n - 2)
    return memo[n]


def main():
    print("계단 수를 입력하세요: ", end="")

    tokens = sys.stdin.read().split()
    try:
        n = int(tokens[0])
    except (IndexError, ValueError):
        n = 0

    if n < 1 or n > MAX_STAIRS:
        print(f"1 이상 {MAX_STAIRS} 이하의 정수를 입력하세요.")
        sys.exit(1)

    print(f"{n}번째 계단을 오르는 방법: {climb_stairs(n)}")


main()
