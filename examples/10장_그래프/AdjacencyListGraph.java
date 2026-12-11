// adjacency_list_graph.c를 Java로 옮긴 코드입니다. 노드 해제는 가비지 컬렉터가 맡으므로 freeGraph가 없습니다.
public class AdjacencyListGraph {
    static final int MAX = 100;

    // ❶ 인접 리스트의 한 노드를 표현하는 클래스이다.
    static class Node {
        int vertex;
        int weight;
        Node next;
    }

    // ❷ 그래프의 정점 수와 각 정점의 인접 리스트 시작 노드를 저장한다.
    static class Graph {
        int n;
        Node[] adjList = new Node[MAX];
    }

    // ❸ 그래프를 초기화하고 모든 인접 리스트를 null로 설정한다.
    static void initGraph(Graph G, int n) {
        if (n < 1 || n > MAX) {
            G.n = 0;
            return;
        }

        G.n = n;

        for (int i = 0; i < n; i++) {
            G.adjList[i] = null;
        }
    }

    // ❹ 정점 u에서 정점 v로 가는 가중치 w의 간선을 추가한다.
    static void addEdge(Graph G, int u, int v, int w) {
        Node newNode = new Node();

        newNode.vertex = v;
        newNode.weight = w;
        newNode.next = G.adjList[u];
        G.adjList[u] = newNode;
    }

    // ❺ 정점 u의 인접 리스트를 탐색하여 정점 v가 있는지 확인한다.
    static boolean isAdjacent(Graph G, int u, int v) {
        Node current = G.adjList[u];

        while (current != null) {
            if (current.vertex == v) {
                return true;
            }
            current = current.next;
        }

        return false;
    }

    // ❻ 정점 u의 모든 진출 이웃을 출력한다.
    static void printNeighbors(Graph G, int u) {
        StringBuilder sb = new StringBuilder();
        Node current = G.adjList[u];

        while (current != null) {
            sb.append(current.vertex).append('(').append(current.weight).append(") ");
            current = current.next;
        }

        System.out.println(sb);
    }

    // ❽ 함수 동작을 확인하기 위한 간단한 실행 예시이다.
    public static void main(String[] args) {
        Graph G = new Graph();

        initGraph(G, 5);

        addEdge(G, 0, 1, 10);
        addEdge(G, 0, 2, 20);
        addEdge(G, 1, 3, 30);
        addEdge(G, 2, 4, 40);

        System.out.print("0의 이웃 정점: ");
        printNeighbors(G, 0);

        if (isAdjacent(G, 0, 2)) {
            System.out.println("정점 0과 정점 2는 인접합니다.");
        } else {
            System.out.println("정점 0과 정점 2는 인접하지 않습니다.");
        }
    }
}
