// dijkstra.c를 Java로 옮긴 코드입니다. 입력은 표준 입력에서 공백으로 나눈 정수를 차례로 읽습니다.
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Dijkstra {
    static final int MAX = 100;
    static final int INF = 1000000000;
    static final int NIL = -1;

    static class Graph {
        int n;
        int[][] adj = new int[MAX][MAX];
    }

    static Graph G = new Graph();
    static int[] dist = new int[MAX];
    static boolean[] visited = new boolean[MAX];
    static int[] prev = new int[MAX];

    static BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
    static StringTokenizer st;

    static int nextInt() throws IOException {
        while (st == null || !st.hasMoreTokens()) {
            st = new StringTokenizer(br.readLine());
        }
        return Integer.parseInt(st.nextToken());
    }

    public static void main(String[] args) throws IOException {
        int n = nextInt();
        int m = nextInt();

        initGraph(n);

        for (int i = 0; i < m; i++) {
            int u = nextInt();
            int v = nextInt();
            int w = nextInt();
            addEdge(u, v, w);
        }

        int start = nextInt();

        dijkstra(start);
        printResult(start);
    }

    static void initGraph(int n) {
        G.n = n;

        // ❶ 모든 간선을 INF로 초기화하여 간선이 없음을 표시한다.
        for (int i = 0; i < G.n; i++) {
            for (int j = 0; j < G.n; j++) {
                G.adj[i][j] = INF;
            }
        }

        // ❷ 자기 자신으로 가는 거리는 0으로 둔다.
        for (int i = 0; i < G.n; i++) {
            G.adj[i][i] = 0;
        }
    }

    static void addEdge(int u, int v, int w) {
        // ❸ 방향 그래프이므로 u에서 v로 가는 가중치만 저장한다.
        G.adj[u][v] = w;
    }

    static boolean isAdjacent(int u, int v) {
        return G.adj[u][v] != INF;
    }

    static int findMinVertex() {
        int minDist = INF;
        int minVertex = NIL;

        // ❹ 아직 확정되지 않은 정점 중 dist 값이 가장 작은 정점을 찾는다.
        for (int i = 0; i < G.n; i++) {
            if (!visited[i] && dist[i] < minDist) {
                minDist = dist[i];
                minVertex = i;
            }
        }

        return minVertex;
    }

    static void initDijkstra(int start) {
        // ❺ 시작 전 모든 거리는 INF, 방문 여부는 false, 이전 정점은 NIL로 둔다.
        for (int i = 0; i < G.n; i++) {
            dist[i] = INF;
            visited[i] = false;
            prev[i] = NIL;
        }

        dist[start] = 0;
    }

    static void relax(int u, int v) {
        // ❻ u를 거쳐 v로 가는 경로가 더 짧으면 dist와 prev를 갱신한다.
        if (dist[u] + G.adj[u][v] < dist[v]) {
            dist[v] = dist[u] + G.adj[u][v];
            prev[v] = u;
        }
    }

    static void dijkstra(int start) {
        initDijkstra(start);

        for (int count = 0; count < G.n; count++) {
            int u = findMinVertex();

            // ❼ 더 이상 도달 가능한 미확정 정점이 없으면 탐색을 종료한다.
            if (u == NIL) {
                break;
            }

            visited[u] = true;

            // ❽ 선택된 정점 u와 인접한 미확정 정점들의 거리를 완화한다.
            for (int v = 0; v < G.n; v++) {
                if (!visited[v] && isAdjacent(u, v)) {
                    relax(u, v);
                }
            }
        }
    }

    static void printResult(int start) {
        StringBuilder sb = new StringBuilder();

        // ❾ 시작 정점에서 각 정점까지의 최단 거리와 이전 정점을 출력한다.
        for (int i = 0; i < G.n; i++) {
            sb.append(start).append(" -> ").append(i).append(" : ");
            if (dist[i] == INF) {
                sb.append("INF, prev = NIL\n");
            } else {
                sb.append(dist[i]).append(", prev = ").append(prev[i]).append('\n');
            }
        }
        System.out.print(sb);
    }
}
