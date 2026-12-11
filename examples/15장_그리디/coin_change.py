# coin_change.c를 Python으로 옮긴 코드입니다.

coins = [500, 100, 50, 10]


def change(amount):
    total = 0

    # ❶ 큰 단위의 동전부터 차례대로 확인
    for coin in coins:
        count = amount // coin

        # ❷ 현재 동전의 사용 개수와 남은 금액을 갱신
        total += count
        amount %= coin

        print(f"{coin}원: {count}개")

    return total


# ❸ 문제의 조건에 따라 거슬러 줄 금액을 지정
amount = 1260
total = change(amount)

print(f"동전의 총 개수: {total}개")
