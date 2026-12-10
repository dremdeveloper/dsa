/*
 * Author : 박경록
 * Topic  : 24 표준 라이브러리 자료구조 - ArrayDeque 스택과 큐, PriorityQueue, HashMap과 TreeMap, HashSet, 인접 리스트, 이진 탐색
 */
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Deque;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.PriorityQueue;
import java.util.Set;
import java.util.TreeMap;

public class Ex24StandardLibrary {
    public static void main(String[] args) {
        /* 자바에는 Stack 클래스가 있지만, Stack의 공식 문서는 Stack 대신 Deque 인터페이스의 구현체를 쓰라고 권하고
         * ArrayDeque의 공식 문서에는 스택으로 쓸 때 Stack보다, 큐로 쓸 때 LinkedList보다 빠를 가능성이 크다고 적혀 있습니다.
         * 스택으로 쓸 때는 push와 pop, 큐로 쓸 때는 offer와 poll을 씁니다. */
        Deque<Integer> stack = new ArrayDeque<>();
        Deque<Integer> queue = new ArrayDeque<>();
        for (int v = 1; v <= 3; v++) {
            stack.push(v);
            queue.offer(v);
        }
        StringBuilder s = new StringBuilder();
        StringBuilder q = new StringBuilder();
        while (!stack.isEmpty()) {
            s.append(stack.pop()).append(' ');
        }
        while (!queue.isEmpty()) {
            q.append(queue.poll()).append(' ');
        }
        System.out.println("[1] 스택(ArrayDeque) 꺼낸 순서: " + s.toString().trim());
        System.out.println("    큐(ArrayDeque) 꺼낸 순서  : " + q.toString().trim());

        /* PriorityQueue는 기본이 최소 힙이라 가장 작은 값이 먼저 나옵니다. C++의 priority_queue는 반대로 기본이 최대 힙입니다.
         * 최대 힙은 Collections.reverseOrder()를 넘겨 만듭니다. PriorityQueue를 그대로 출력하면 내부 배열 순서가 나오므로
         * 정렬된 순서를 보려면 poll로 하나씩 꺼냅니다. */
        PriorityQueue<Integer> minHeap = new PriorityQueue<>();
        PriorityQueue<Integer> maxHeap = new PriorityQueue<>(Collections.reverseOrder());
        for (int v : new int[]{5, 1, 8, 3}) {
            minHeap.offer(v);
            maxHeap.offer(v);
        }
        StringBuilder mn = new StringBuilder();
        StringBuilder mx = new StringBuilder();
        while (!minHeap.isEmpty()) {
            mn.append(minHeap.poll()).append(' ');
            mx.append(maxHeap.poll()).append(' ');
        }
        System.out.println("\n[2] PriorityQueue(기본, 최소 힙): " + mn.toString().trim());
        System.out.println("    reverseOrder를 넣은 최대 힙   : " + mx.toString().trim());

        /* HashMap은 해시 테이블이라 찾기와 넣기가 평균 O(1)이지만 키의 순서가 정해져 있지 않습니다.
         * TreeMap은 키를 정렬된 순서로 저장하고 O(log n)이 걸립니다. 없는 키를 get하면 null이 나오므로 getOrDefault를 씁니다. */
        Map<String, Integer> counts = new HashMap<>();
        for (String word : new String[]{"a", "b", "a", "c", "a"}) {
            counts.put(word, counts.getOrDefault(word, 0) + 1);
        }
        System.out.println("\n[3] HashMap으로 센 \"a\"의 개수: " + counts.get("a") + ", 없는 \"z\": " + counts.getOrDefault("z", 0));
        System.out.println("    TreeMap은 키 순서로 저장됩니다: " + new TreeMap<>(counts));

        /* HashSet은 중복 없이 저장하며 contains가 평균 O(1)입니다. 방문 여부를 기록할 때 씁니다. */
        Set<Integer> visited = new HashSet<>(List.of(1, 3));
        System.out.println("\n[4] HashSet: 3을 방문했는가 " + visited.contains(3) + ", 2를 방문했는가 " + visited.contains(2));

        /* 그래프의 인접 리스트는 List<List<Integer>>로 만듭니다. 정점마다 빈 리스트를 먼저 넣어 두어야 add할 수 있습니다. */
        int vertices = 4;
        List<List<Integer>> graph = new ArrayList<>();
        for (int i = 0; i < vertices; i++) {
            graph.add(new ArrayList<>());
        }
        int[][] edges = {{0, 1}, {0, 2}, {1, 2}, {2, 3}};
        for (int[] e : edges) {
            graph.get(e[0]).add(e[1]);
            graph.get(e[1]).add(e[0]);
        }
        System.out.println("\n[5] 인접 리스트: " + graph);

        /* Collections.binarySearch는 정렬된 리스트에서 값을 찾아 인덱스를, 없으면 -(넣을 위치) - 1인 음수를 돌려줍니다. */
        List<Integer> sorted = List.of(7, 19, 42, 58, 73);
        int found = Collections.binarySearch(sorted, 42);
        int missing = Collections.binarySearch(sorted, 20);
        System.out.println("\n[6] binarySearch: 42는 " + found + "번 인덱스, 20은 " + missing + " (넣을 위치 " + (-missing - 1) + ")");
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 스택(ArrayDeque) 꺼낸 순서: 3 2 1
 *       큐(ArrayDeque) 꺼낸 순서  : 1 2 3
 *
 *   [2] PriorityQueue(기본, 최소 힙): 1 3 5 8
 *       reverseOrder를 넣은 최대 힙   : 8 5 3 1
 *
 *   [3] HashMap으로 센 "a"의 개수: 3, 없는 "z": 0
 *       TreeMap은 키 순서로 저장됩니다: {a=3, b=1, c=1}
 *
 *   [4] HashSet: 3을 방문했는가 true, 2를 방문했는가 false
 *
 *   [5] 인접 리스트: [[1, 2], [0, 2], [0, 1, 3], [2]]
 *
 *   [6] binarySearch: 42는 2번 인덱스, 20은 -3 (넣을 위치 2)
 */
