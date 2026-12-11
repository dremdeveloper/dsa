// 787. Cheapest Flights Within K Stops (벨만-포드)
import java.util.Arrays;

class Solution {
    public int findCheapestPrice(int n, int[][] flights, int src, int dst, int k) {
        int[] cost = new int[n];
        Arrays.fill(cost, Integer.MAX_VALUE);
        cost[src] = 0;

        for (int round = 0; round <= k; round++) {
            int[] prev = cost.clone();
            for (int[] f : flights) {
                int from = f[0], to = f[1], price = f[2];
                if (prev[from] != Integer.MAX_VALUE && prev[from] + price < cost[to]) {
                    cost[to] = prev[from] + price;
                }
            }
        }
        return cost[dst] == Integer.MAX_VALUE ? -1 : cost[dst];
    }
}
