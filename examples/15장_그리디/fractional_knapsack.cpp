// fractional_knapsack.c를 C++로 옮긴 코드입니다. qsort와 비교 함수 대신 std::sort와 람다를 씁니다.
#include <algorithm>
#include <cstdio>

using namespace std;

const int ITEM_COUNT = 3;

struct Item {
    double weight;
    double value;
};

// ❶ 각 물건의 무게와 가치를 저장
Item items[ITEM_COUNT] = {
    {10.0, 60.0},
    {20.0, 40.0},
    {40.0, 120.0}
};

double fractional_knapsack(double capacity) {
    // ❷ ❸ 가치 밀도(가치 ÷ 무게)가 높은 물건이 앞에 오도록 정렬
    sort(items, items + ITEM_COUNT, [](const Item &a, const Item &b) {
        return a.value / a.weight > b.value / b.weight;
    });

    double total = 0.0;

    for (int i = 0; i < ITEM_COUNT; i++) {
        if (capacity == 0.0) break;

        // ❹ 물건 전체를 담을 수 있으면 모두 선택
        if (items[i].weight <= capacity) {
            capacity -= items[i].weight;
            total += items[i].value;
        }

        // ❺ 남은 용량만큼 물건을 나누어 선택
        else {
            double fraction = capacity / items[i].weight;
            total += items[i].value * fraction;
            capacity = 0.0;
        }
    }

    return total;
}

int main() {
    double result = fractional_knapsack(40.0);

    // 소수점 아래를 반올림해 정수처럼 보여 주는 %.0f는 printf가 간단해서 그대로 씁니다.
    printf("최대 가치: %.0f\n", result);

    return 0;
}
