# fractional_knapsack.c를 Python으로 옮긴 코드입니다. qsort 대신 리스트의 sort와 key 함수를 씁니다.
from dataclasses import dataclass


@dataclass
class Item:
    weight: float
    value: float


# ❶ 각 물건의 무게와 가치를 저장
items = [
    Item(10.0, 60.0),
    Item(20.0, 40.0),
    Item(40.0, 120.0),
]


def fractional_knapsack(capacity):
    # ❷ ❸ 가치 밀도(가치 ÷ 무게)가 높은 물건이 앞에 오도록 정렬
    items.sort(key=lambda item: item.value / item.weight, reverse=True)

    total = 0.0

    for item in items:
        if capacity == 0.0:
            break

        # ❹ 물건 전체를 담을 수 있으면 모두 선택
        if item.weight <= capacity:
            capacity -= item.weight
            total += item.value

        # ❺ 남은 용량만큼 물건을 나누어 선택
        else:
            fraction = capacity / item.weight
            total += item.value * fraction
            capacity = 0.0

    return total


result = fractional_knapsack(40.0)

print(f"최대 가치: {result:.0f}")
