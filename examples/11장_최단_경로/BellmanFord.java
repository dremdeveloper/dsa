// bellman_ford.c를 Java로 옮긴 코드입니다. 입력은 표준 입력에서 공백으로 나눈 정수를 차례로 읽습니다.
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class BellmanFord {
    static final int MAX = 100;
    static final int INF = 1000000000;
    static final int NIL = -1;

    static class Graph {
        int n;
        int[][] adj = new int[MAX][MAX];
    }

    // ❶ 그래프, 최단 거리 배열, 이전 정점 배열은 전역변수처럼 static 필드로 선언한다.
    static Graph g = new Graph();
    static int[] dist = new int[MAX];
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
        int e = nextInt();

        if (n <= 0 || n > MAX) {
            System.out.println("정점의 개수가 올바르지 않습니다.");
            return;
        }

        initGraph(n);

        // ❷ 입력된 간선 정보를 인접 행렬에 저장한다.
        for (int i = 0; i < e; i++) {
            int u = nextInt();
            int v = nextInt();
            int w = nextInt();

            if (u < 0 || u >= n || v < 0 || v >= n) {
                System.out.println("간선 정보가 올바르지 않습니다.");
                return;
            }

            addEdge(u, v, w);
        }

        int start = nextInt();

        if (start < 0 || start >= n) {
            System.out.println("시작 정점이 올바르지 않습니다.");
            return;
        }

        // ❸ 벨만-포드 알고리즘을 수행한다.
        if (!bellmanFord(start)) {
            System.out.println("negative cycle exists");
            return;
        }

        // ❹ 음의 순환이 없으면 최단 거리 결과를 출력한다.
        printResult(start);
    }

    static void initGraph(int n) {
        g.n = n;

        // ❺ 모든 정점 쌍의 간선 정보를 INF로 초기화한다.
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                g.adj[i][j] = INF;
            }
        }

        // ❻ 자기 자신으로 가는 비용은 0으로 설정한다.
        for (int i = 0; i < n; i++) {
            g.adj[i][i] = 0;
        }
    }

    static void addEdge(int u, int v, int w) {
        // ❼ 방향 그래프이므로 u에서 v로 가는 간선만 저장한다.
        g.adj[u][v] = w;
    }

    static boolean isAdjacent(int u, int v) {
        return g.adj[u][v] != INF;
    }

    static boolean bellmanFord(int start) {
        // ❽ 최단 거리 배열과 이전 정점 배열을 초기화한다.
        for (int i = 0; i < g.n; i++) {
            dist[i] = INF;
            prev[i] = NIL;
        }

        dist[start] = 0;

        // ❾ 모든 간선에 대해 완화를 n - 1번 반복한다.
        for (int count = 1; count <= g.n - 1; count++) {
            for (int u = 0; u < g.n; u++) {
                for (int v = 0; v < g.n; v++) {
                    if (isAdjacent(u, v)) {
                        if (dist[u] != INF && dist[u] + g.adj[u][v] < dist[v]) {
                            dist[v] = dist[u] + g.adj[u][v];
                            prev[v] = u;
                        }
                    }
                }
            }
        }

        // ❿ 추가 갱신이 가능하면 음의 순환이 존재한다.
        for (int u = 0; u < g.n; u++) {
            for (int v = 0; v < g.n; v++) {
                if (isAdjacent(u, v)) {
                    if (dist[u] != INF && dist[u] + g.adj[u][v] < dist[v]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }

    static void printResult(int start) {
        StringBuilder sb = new StringBuilder();
        sb.append("start vertex: ").append(start).append('\n');

        for (int i = 0; i < g.n; i++) {
            sb.append("vertex ").append(i).append(": ");

            if (dist[i] == INF) {
                sb.append("dist = INF, prev = NIL\n");
            } else {
                sb.append("dist = ").append(dist[i]).append(", prev = ").append(prev[i]).append('\n');
            }
        }
        System.out.print(sb);
    }
}
