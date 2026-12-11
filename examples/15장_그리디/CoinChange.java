// coin_change.c를 Java로 옮긴 코드입니다.
public class CoinChange {
    static final int COIN_COUNT = 4;

    static int[] coins = {500, 100, 50, 10};

    static int change(int amount) {
        int total = 0;

        // ❶ 큰 단위의 동전부터 차례대로 확인
        for (int i = 0; i < COIN_COUNT; i++) {
            int count = amount / coins[i];

            // ❷ 현재 동전의 사용 개수와 남은 금액을 갱신
            total += count;
            amount %= coins[i];

            System.out.println(coins[i] + "원: " + count + "개");
        }

        return total;
    }

    public static void main(String[] args) {
        // ❸ 문제의 조건에 따라 거슬러 줄 금액을 지정
        int amount = 1260;
        int total = change(amount);

        System.out.println("동전의 총 개수: " + total + "개");
    }
}
