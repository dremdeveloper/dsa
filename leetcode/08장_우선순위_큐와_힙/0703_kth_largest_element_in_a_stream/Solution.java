// 703. Kth Largest Element in a Stream
import java.util.PriorityQueue;

class KthLargest {
    private final PriorityQueue<Integer> heap = new PriorityQueue<>();   // 큰 값 k개만 담는 최소 힙
    private final int k;

    public KthLargest(int k, int[] nums) {
        this.k = k;
        for (int num : nums) {
            add(num);
        }
    }

    public int add(int val) {
        if (heap.size() < k) {
            heap.offer(val);
        } else if (val > heap.peek()) {
            heap.poll();
            heap.offer(val);
        }
        return heap.peek();
    }
}
