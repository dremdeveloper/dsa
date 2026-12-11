// adjacency_matrix_graph.c를 Java로 옮긴 코드입니다.
public class AdjacencyMatrixGraph {
    static final int MAX = 100;
    static final int INF = 1000000000;

    static class Graph {
        int n;
        int[][] adj = new int[MAX][MAX];
    }

    static void initGraph(Graph G, int n) {
        // ❶ 그래프의 정점 수를 먼저 저장한다.
        G.n = n;

        // ❷ 인접 행렬의 모든 값을 INF로 초기화한다.
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                G.adj[i][j] = INF;
            }
        }
    }

    // ❸ 정점 u에서 정점 v로 가는 가중치 w의 간선을 저장한다.
    static void addEdge(Graph G, int u, int v, int w) {
        G.adj[u][v] = w;
    }

    // ❹ 값이 INF가 아니면 u에서 v로 향하는 간선이 존재한다.
    static boolean isAdjacent(Graph G, int u, int v) {
        return G.adj[u][v] != INF;
    }

    static void printNeighbors(Graph G, int u) {
        StringBuilder sb = new StringBuilder();

        // ❺ u와 인접한 모든 정점 v를 차례대로 출력한다.
        for (int v = 0; v < G.n; v++) {
            if (isAdjacent(G, u, v)) {
                sb.append(v).append(' ');
            }
        }
        System.out.println(sb);
    }

    public static void main(String[] args) {
        Graph G = new Graph();

        initGraph(G, 5);

        addEdge(G, 0, 1, 10);
        addEdge(G, 0, 2, 20);
        addEdge(G, 1, 3, 30);
        addEdge(G, 2, 4, 40);

        System.out.println("0과 1은 인접한가? " + (isAdjacent(G, 0, 1) ? "예" : "아니오"));

        System.out.print("0의 인접 정점: ");
        printNeighbors(G, 0);
    }
}
