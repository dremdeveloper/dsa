// graph_dfs.c를 Java로 옮긴 코드입니다. 노드 해제는 가비지 컬렉터가 맡으므로 freeGraph가 없습니다.
public class GraphDfs {
    static final int MAX = 100;
    static StringBuilder out = new StringBuilder();

    // ❶ 인접 리스트의 노드와 그래프 클래스를 정의한다
    static class Node {
        int vertex;
        Node next;
    }

    static class Graph {
        int n;
        Node[] adjList = new Node[MAX];
    }

    // ❷ 새로운 노드를 생성한다
    static Node createNode(int vertex) {
        Node newNode = new Node();

        newNode.vertex = vertex;
        newNode.next = null;

        return newNode;
    }

    // ❸ 그래프를 초기화한다
    static void initGraph(Graph G, int n) {
        if (n < 1 || n > MAX) {
            System.err.println("정점 수는 1 이상 " + MAX + " 이하여야 합니다.");
            System.exit(1);
        }

        G.n = n;

        for (int i = 0; i < G.n; i++) {
            G.adjList[i] = null;
        }
    }

    // ❹ 방문 배열만 따로 초기화한다
    static void initVisited(boolean[] visited, int n) {
        for (int i = 0; i < n; i++) {
            visited[i] = false;
        }
    }

    // ❺ 간선을 인접 리스트에 추가한다
    static void addEdge(Graph G, int from, int to) {
        if (from < 0 || from >= G.n || to < 0 || to >= G.n) {
            System.err.println("잘못된 정점 번호입니다.");
            return;
        }

        Node newNode = createNode(to);

        if (G.adjList[from] == null) {
            G.adjList[from] = newNode;
            return;
        }

        Node current = G.adjList[from];

        while (current.next != null) {
            current = current.next;
        }

        current.next = newNode;
    }

    // ❻ 현재 정점을 방문 처리하고 출력한다
    static void dfs(Graph G, int u, boolean[] visited) {
        visited[u] = true;
        out.append(u).append(' ');

        Node current = G.adjList[u];

        // ❼ 인접한 정점을 차례대로 확인하면서
        // 아직 방문하지 않은 정점에 대해 재귀 호출한다
        while (current != null) {
            int v = current.vertex;

            if (!visited[v]) {
                dfs(G, v, visited);
            }

            current = current.next;
        }
    }

    // ❾ 그래프를 구성한 뒤 방문 배열 초기화와 DFS 호출을 분리한다
    public static void main(String[] args) {
        Graph G = new Graph();
        boolean[] visited = new boolean[MAX];

        initGraph(G, 6);

        addEdge(G, 0, 1);
        addEdge(G, 0, 2);
        addEdge(G, 1, 3);
        addEdge(G, 1, 4);
        addEdge(G, 2, 5);

        initVisited(visited, G.n);

        out.append("DFS 방문 순서: ");
        dfs(G, 0, visited);
        System.out.println(out);
    }
}
