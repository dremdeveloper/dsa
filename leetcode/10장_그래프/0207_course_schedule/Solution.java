// 207. Course Schedule (위상 정렬)
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;
import java.util.Queue;

class Solution {
    public boolean canFinish(int numCourses, int[][] prerequisites) {
        List<List<Integer>> next = new ArrayList<>();
        int[] indegree = new int[numCourses];
        for (int i = 0; i < numCourses; i++) {
            next.add(new ArrayList<>());
        }
        for (int[] p : prerequisites) {
            next.get(p[1]).add(p[0]);   // p[1]을 들어야 p[0]을 들을 수 있습니다.
            indegree[p[0]]++;
        }

        Queue<Integer> queue = new ArrayDeque<>();
        for (int v = 0; v < numCourses; v++) {
            if (indegree[v] == 0) {
                queue.offer(v);
            }
        }

        int taken = 0;
        while (!queue.isEmpty()) {
            int u = queue.poll();
            taken++;
            for (int v : next.get(u)) {
                if (--indegree[v] == 0) {
                    queue.offer(v);
                }
            }
        }
        return taken == numCourses;
    }
}
