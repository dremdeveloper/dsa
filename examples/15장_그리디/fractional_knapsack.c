#include <stdio.h>
#include <stdlib.h>

#define ITEM_COUNT 3

typedef struct {
    double weight;
    double value;
} Item;

// ❶ 각 물건의 무게와 가치를 저장
Item items[ITEM_COUNT] = {
    {10.0, 60.0},
    {20.0, 40.0},
    {40.0, 120.0}
};

// ❷ 가치 밀도를 기준으로 내림차순 정렬
int compare_items(const void *a, const void *b) {
    const Item *item1 = a;
    const Item *item2 = b;
    double ratio1 = item1->value / item1->weight;
    double ratio2 = item2->value / item2->weight;

    if (ratio1 < ratio2) return 1;
    if (ratio1 > ratio2) return -1;
    return 0;
}

double fractional_knapsack(double capacity) {

    // ❸ 가치 밀도가 높은 물건부터 확인
    qsort(items, ITEM_COUNT, sizeof(Item), compare_items);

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

    printf("최대 가치: %.0f\n", result);

    return 0;
}
