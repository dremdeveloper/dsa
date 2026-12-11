// 933. Number of Recent Calls
import java.util.ArrayDeque;
import java.util.Queue;

class RecentCounter {
    private final Queue<Integer> queue = new ArrayDeque<>();

    public RecentCounter() {
    }

    public int ping(int t) {
        queue.offer(t);
        while (queue.peek() < t - 3000) {
            queue.poll();
        }
        return queue.size();
    }
}
