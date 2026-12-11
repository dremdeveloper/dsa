// graph_bfs.c를 Java로 옮긴 코드입니다. C의 전역 변수 G와 Q는 static 필드로 둡니다.
public class GraphBfs {
    static final int MAX = 100;

    // ❶ 인접 리스트 노드, 그래프, 큐 클래스를 정의한다.
    static class Node {
        int vertex;
        Node next;
    }

    static class Graph {
        int n;
        Node[] adjList = new Node[MAX];
    }

    static class Queue {
        int[] data = new int[MAX];
        int front;
        int rear;
    }

    // ❷ 그래프 G와 큐 Q를 전역 변수처럼 쓰는 static 필드로 선언한다.
    static Graph G = new Graph();
    static Queue Q = new Queue();

    // ❸ 그래프의 정점 수를 저장하고 인접 리스트를 초기화한다.
    static void initGraph(int n) {
        if (n < 1 || n > MAX) {
            System.out.println("정점 수가 잘못되었습니다.");
            System.exit(1);
        }

        G.n = n;

        for (int i = 0; i < n; i++) {
            G.adjList[i] = null;
        }
    }

    static Node createNode(int vertex) {
        Node newNode = new Node();

        newNode.vertex = vertex;
        newNode.next = null;

        return newNode;
    }

    // ❹ 정점 u의 인접 리스트 끝에 정점 v를 추가한다.
    static void addDirectedEdge(int u, int v) {
        if (u < 0 || u >= G.n || v < 0 || v >= G.n) {
            System.out.println("잘못된 정점 번호입니다.");
            return;
        }

        Node newNode = createNode(v);

        if (G.adjList[u] == null) {
            G.adjList[u] = newNode;
            return;
        }

        Node p = G.adjList[u];

        while (p.next != null) {
            p = p.next;
        }

        p.next = newNode;
    }

    // ❺ 무방향 간선은 양쪽 방향으로 간선을 추가한다.
    static void addUndirectedEdge(int u, int v) {
        addDirectedEdge(u, v);
        addDirectedEdge(v, u);
    }

    // ❻ 큐 Q를 초기화하고 삽입, 삭제, 공백 검사를 수행한다.
    static void initQueue() {
        Q.front = 0;
        Q.rear = 0;
    }

    static boolean isEmpty() {
        return Q.front == Q.rear;
    }

    static void enqueue(int vertex) {
        if (Q.rear == MAX) {
            System.out.println("큐가 가득 찼습니다.");
            System.exit(1);
        }

        Q.data[Q.rear] = vertex;
        Q.rear++;
    }

    static int dequeue() {
        if (isEmpty()) {
            System.out.println("큐가 비어 있습니다.");
            System.exit(1);
        }

        int vertex = Q.data[Q.front];
        Q.front++;

        return vertex;
    }

    // ❼ 방문 배열을 모두 false로 초기화한다.
    static void initVisited(boolean[] visited) {
        for (int i = 0; i < G.n; i++) {
            visited[i] = false;
        }
    }

    // ❽ 그래프 G와 큐 Q를 사용하여 BFS를 수행한다.
    static void bfs(int s) {
        boolean[] visited = new boolean[MAX];

        if (s < 0 || s >= G.n) {
            System.out.println("시작 정점이 잘못되었습니다.");
            return;
        }

        initVisited(visited);
        initQueue();

        visited[s] = true;
        enqueue(s);

        StringBuilder sb = new StringBuilder();

        while (!isEmpty()) {
            int u = dequeue();

            sb.append(u).append(' ');

            Node p = G.adjList[u];

            while (p != null) {
                int v = p.vertex;

                if (!visited[v]) {
                    visited[v] = true;
                    enqueue(v);
                }

                p = p.next;
            }
        }

        System.out.println(sb);
    }

    // ❾ 예시 그래프를 생성한 뒤 0번 정점에서 BFS를 실행한다.
    public static void main(String[] args) {
        initGraph(6);

        addUndirectedEdge(0, 1);
        addUndirectedEdge(0, 2);
        addUndirectedEdge(1, 3);
        addUndirectedEdge(1, 4);
        addUndirectedEdge(2, 5);

        System.out.print("BFS 방문 순서: ");
        bfs(0);
    }
}
