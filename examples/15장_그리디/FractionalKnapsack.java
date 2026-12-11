// fractional_knapsack.c를 Java로 옮긴 코드입니다. qsort 대신 Arrays.sort와 비교 람다를 씁니다.
import java.util.Arrays;

public class FractionalKnapsack {
    static final int ITEM_COUNT = 3;

    static class Item {
        double weight;
        double value;

        Item(double weight, double value) {
            this.weight = weight;
            this.value = value;
        }
    }

    // ❶ 각 물건의 무게와 가치를 저장
    static Item[] items = {
        new Item(10.0, 60.0),
        new Item(20.0, 40.0),
        new Item(40.0, 120.0)
    };

    static double fractionalKnapsack(double capacity) {
        // ❷ ❸ 가치 밀도(가치 ÷ 무게)가 높은 물건이 앞에 오도록 정렬
        Arrays.sort(items, (a, b) -> Double.compare(b.value / b.weight, a.value / a.weight));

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

    public static void main(String[] args) {
        double result = fractionalKnapsack(40.0);

        System.out.println(String.format("최대 가치: %.0f", result));
    }
}
