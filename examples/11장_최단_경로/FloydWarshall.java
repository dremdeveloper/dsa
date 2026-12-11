// floyd_warshall.c를 Java로 옮긴 코드입니다. 입력은 표준 입력에서 공백으로 나눈 정수를 차례로 읽습니다.
import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class FloydWarshall {
    static final int MAX = 100;
    static final int INF = 1000000000;
    static final int NIL = -1;

    static class Graph {
        int n;
        int[][] adj = new int[MAX][MAX];
    }

    static Graph g = new Graph();
    static int[][] dist = new int[MAX][MAX];
    static int[][] next = new int[MAX][MAX];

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

        // ❶ 플로이드-워셜 알고리즘으로 모든 정점 쌍의 최단 거리를 구한다.
        if (!floydWarshall()) {
            System.out.println("negative cycle exists");
            return;
        }

        printDist();

        int start = nextInt();
        int end = nextInt();

        if (start < 0 || start >= n || end < 0 || end >= n) {
            System.out.println("정점 번호가 올바르지 않습니다.");
            return;
        }

        printPath(start, end);
    }

    static void initGraph(int n) {
        g.n = n;

        // ❷ 처음에는 모든 정점 사이의 거리를 INF로 초기화한다.
        for (int i = 0; i < g.n; i++) {
            for (int j = 0; j < g.n; j++) {
                g.adj[i][j] = INF;
            }
        }

        for (int i = 0; i < g.n; i++) {
            g.adj[i][i] = 0;
        }
    }

    static void addEdge(int u, int v, int w) {
        g.adj[u][v] = w;
    }

    static boolean isAdjacent(int u, int v) {
        return g.adj[u][v] != INF;
    }

    static boolean floydWarshall() {
        // ❸ dist와 next 배열을 인접 행렬 기준으로 초기화한다.
        for (int i = 0; i < g.n; i++) {
            for (int j = 0; j < g.n; j++) {
                dist[i][j] = g.adj[i][j];

                if (g.adj[i][j] != INF && i != j) {
                    next[i][j] = j;
                } else {
                    next[i][j] = NIL;
                }
            }
        }

        // ❹ k번 정점을 중간 정점으로 허용하면서 최단 거리를 갱신한다.
        for (int k = 0; k < g.n; k++) {
            for (int i = 0; i < g.n; i++) {
                for (int j = 0; j < g.n; j++) {
                    if (dist[i][k] == INF || dist[k][j] == INF) {
                        continue;
                    }

                    if (dist[i][k] + dist[k][j] < dist[i][j]) {
                        dist[i][j] = dist[i][k] + dist[k][j];
                        next[i][j] = next[i][k];
                    }
                }
            }
        }

        // ❺ 자기 자신으로 돌아오는 최단 거리가 음수이면 음의 순환이 존재한다.
        for (int i = 0; i < g.n; i++) {
            if (dist[i][i] < 0) {
                return false;
            }
        }

        return true;
    }

    static void printDist() {
        StringBuilder sb = new StringBuilder("Shortest distance table\n");

        // ❻ 모든 정점 쌍 사이의 최단 거리 결과를 출력한다. %3d는 String.format으로 맞춥니다.
        for (int i = 0; i < g.n; i++) {
            for (int j = 0; j < g.n; j++) {
                if (dist[i][j] == INF) {
                    sb.append("INF ");
                } else {
                    sb.append(String.format("%3d ", dist[i][j]));
                }
            }

            sb.append('\n');
        }
        System.out.print(sb);
    }

    static void printPath(int start, int end) {
        if (start == end) {
            System.out.println("Path: " + start);
            return;
        }

        if (next[start][end] == NIL) {
            System.out.println("path does not exist");
            return;
        }

        StringBuilder sb = new StringBuilder("Path: ").append(start);

        // ❼ next 배열을 따라가며 실제 최단 경로를 복원한다.
        while (start != end) {
            start = next[start][end];
            sb.append(" -> ").append(start);
        }

        System.out.println(sb);
    }
}
