// prim.c를 Java로 옮긴 코드입니다. INT_MAX는 Integer.MAX_VALUE로 옮깁니다.
public class Prim {
    static final int MAX_VERTEX = 6;
    static final int INF = Integer.MAX_VALUE;

    // ❶ 그래프의 간선 가중치를 인접 행렬로 저장
    static int[][] graph = {
        {0, 4, 3, 0, 0, 0},
        {4, 0, 2, 5, 0, 0},
        {3, 2, 0, 3, 6, 0},
        {0, 5, 3, 0, 1, 7},
        {0, 0, 6, 1, 0, 2},
        {0, 0, 0, 7, 2, 0}
    };

    // ❷ 정점의 선택 여부와 현재 트리에서 각 정점까지의 최소 가중치를 저장
    static boolean[] selected = new boolean[MAX_VERTEX];
    static int[] minWeight = new int[MAX_VERTEX];

    // ❸ 아직 선택하지 않은 정점 중 현재 트리와 가장 가까운 정점을 반환
    static int findNearestVertex() {
        int lowest = INF;
        int nearest = -1;

        for (int vertex = 0; vertex < MAX_VERTEX; vertex++) {
            if (!selected[vertex] && minWeight[vertex] < lowest) {
                lowest = minWeight[vertex];
                nearest = vertex;
            }
        }

        return nearest;
    }

    static void prim(int start) {
        // ❹ 선택한 간선의 이전 정점을 저장하고 배열을 초기화
        int[] parent = new int[MAX_VERTEX];

        for (int vertex = 0; vertex < MAX_VERTEX; vertex++) {
            selected[vertex] = false;
            minWeight[vertex] = INF;
            parent[vertex] = -1;
        }

        minWeight[start] = 0;

        // ❺ 현재 트리와 가장 가까운 정점을 하나씩 선택
        for (int count = 0; count < MAX_VERTEX; count++) {
            int current = findNearestVertex();

            if (current == -1) {
                System.out.println("그래프가 연결되어 있지 않습니다.");
                return;
            }

            selected[current] = true;

            // ❻ 인접 정점까지의 간선이 기존 간선보다 가벼우면 연결 정보를 갱신
            for (int next = 0; next < MAX_VERTEX; next++) {
                if (graph[current][next] != 0 && !selected[next]) {
                    if (graph[current][next] < minWeight[next]) {
                        minWeight[next] = graph[current][next];
                        parent[next] = current;
                    }
                }
            }
        }

        // ❼ 선택한 간선과 최소 신장 트리의 총가중치를 출력
        int totalWeight = 0;
        StringBuilder sb = new StringBuilder("선택한 간선\n");

        for (int vertex = 0; vertex < MAX_VERTEX; vertex++) {
            if (vertex != start) {
                sb.append(parent[vertex]).append(" - ").append(vertex)
                  .append(" : ").append(graph[parent[vertex]][vertex]).append('\n');
                totalWeight += graph[parent[vertex]][vertex];
            }
        }

        sb.append("최소 신장 트리의 총가중치: ").append(totalWeight).append('\n');
        System.out.print(sb);
    }

    public static void main(String[] args) {
        prim(0);
    }
}
