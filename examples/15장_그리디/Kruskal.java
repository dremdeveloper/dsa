// kruskal.c를 Java로 옮긴 코드입니다.
// 객체 배열의 Arrays.sort는 안정 정렬이라, 가중치가 같은 간선은 인접 행렬에서 꺼낸 순서를 지킵니다.
import java.util.Arrays;

public class Kruskal {
    static final int MAX_VERTEX = 6;
    static final int MAX_EDGE = MAX_VERTEX * (MAX_VERTEX - 1) / 2;

    // ❶ 그래프의 간선 가중치를 인접 행렬로 저장
    static int[][] graph = {
        {0, 4, 3, 0, 0, 0},
        {4, 0, 2, 5, 0, 0},
        {3, 2, 0, 3, 6, 0},
        {0, 5, 3, 0, 1, 7},
        {0, 0, 6, 1, 0, 2},
        {0, 0, 0, 7, 2, 0}
    };

    // ❷ 간선의 양 끝 정점과 가중치를 하나로 저장
    static class Edge {
        int start;
        int end;
        int weight;

        Edge(int start, int end, int weight) {
            this.start = start;
            this.end = end;
            this.weight = weight;
        }
    }

    // ❸ 각 정점이 속한 집합의 대표 정점을 저장
    static int[] parent = new int[MAX_VERTEX];

    // ❺ 정점이 속한 집합의 대표 정점을 탐색
    static int findRoot(int vertex) {
        if (parent[vertex] != vertex) {
            parent[vertex] = findRoot(parent[vertex]);
        }

        return parent[vertex];
    }

    // ❻ 서로 다른 두 집합을 하나의 집합으로 병합
    static void unionSets(int vertex1, int vertex2) {
        int root1 = findRoot(vertex1);
        int root2 = findRoot(vertex2);

        parent[root2] = root1;
    }

    static void kruskal() {
        // ❼ 인접 행렬에서 간선을 추출하고 각 정점을 독립된 집합으로 초기화
        Edge[] edges = new Edge[MAX_EDGE];
        int edgeCount = 0;

        for (int start = 0; start < MAX_VERTEX; start++) {
            parent[start] = start;

            for (int end = start + 1; end < MAX_VERTEX; end++) {
                if (graph[start][end] != 0) {
                    edges[edgeCount] = new Edge(start, end, graph[start][end]);
                    edgeCount++;
                }
            }
        }

        // ❹ ❽ 추출한 간선을 가중치의 오름차순으로 정렬
        Arrays.sort(edges, 0, edgeCount, (e1, e2) -> Integer.compare(e1.weight, e2.weight));

        int selectedCount = 0;
        int totalWeight = 0;

        StringBuilder sb = new StringBuilder("선택한 간선\n");

        // ❾ 서로 다른 집합을 연결하는 간선만 최소 신장 트리에 추가
        for (int i = 0; i < edgeCount; i++) {
            Edge current = edges[i];

            if (findRoot(current.start) != findRoot(current.end)) {
                unionSets(current.start, current.end);
                sb.append(current.start).append(" - ").append(current.end)
                  .append(" : ").append(current.weight).append('\n');

                totalWeight += current.weight;
                selectedCount++;
            }

            if (selectedCount == MAX_VERTEX - 1) break;
        }

        if (selectedCount != MAX_VERTEX - 1) {
            sb.append("그래프가 연결되어 있지 않습니다.\n");
            System.out.print(sb);
            return;
        }

        sb.append("최소 신장 트리의 총가중치: ").append(totalWeight).append('\n');
        System.out.print(sb);
    }

    public static void main(String[] args) {
        kruskal();
    }
}
