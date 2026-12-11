# graph_bfs.c를 Python으로 옮긴 코드입니다. C의 전역 변수 G와 Q는 모듈 전역 객체로 둡니다.
import sys

MAX = 100


# ❶ 인접 리스트 노드, 그래프, 큐 클래스를 정의한다.
class Node:
    def __init__(self, vertex):
        self.vertex = vertex
        self.next = None


class Graph:
    def __init__(self):
        self.n = 0
        self.adj_list = [None] * MAX


class Queue:
    def __init__(self):
        self.data = [0] * MAX
        self.front = 0
        self.rear = 0


# ❷ 그래프 G와 큐 Q를 전역 변수로 선언한다.
G = Graph()
Q = Queue()


# ❸ 그래프의 정점 수를 저장하고 인접 리스트를 초기화한다.
def init_graph(n):
    if n < 1 or n > MAX:
        print("정점 수가 잘못되었습니다.")
        sys.exit(1)

    G.n = n

    for i in range(n):
        G.adj_list[i] = None


def create_node(vertex):
    return Node(vertex)


# ❹ 정점 u의 인접 리스트 끝에 정점 v를 추가한다.
def add_directed_edge(u, v):
    if u < 0 or u >= G.n or v < 0 or v >= G.n:
        print("잘못된 정점 번호입니다.")
        return

    new_node = create_node(v)

    if G.adj_list[u] is None:
        G.adj_list[u] = new_node
        return

    p = G.adj_list[u]

    while p.next is not None:
        p = p.next

    p.next = new_node


# ❺ 무방향 간선은 양쪽 방향으로 간선을 추가한다.
def add_undirected_edge(u, v):
    add_directed_edge(u, v)
    add_directed_edge(v, u)


# ❻ 전역 큐 Q를 초기화하고 삽입, 삭제, 공백 검사를 수행한다.
def init_queue():
    Q.front = 0
    Q.rear = 0


def is_empty():
    return Q.front == Q.rear


def enqueue(vertex):
    if Q.rear == MAX:
        print("큐가 가득 찼습니다.")
        sys.exit(1)

    Q.data[Q.rear] = vertex
    Q.rear += 1


def dequeue():
    if is_empty():
        print("큐가 비어 있습니다.")
        sys.exit(1)

    vertex = Q.data[Q.front]
    Q.front += 1

    return vertex


# ❼ 방문 리스트를 모두 False로 초기화한다.
def init_visited(visited):
    for i in range(G.n):
        visited[i] = False


# ❽ 전역 그래프 G와 전역 큐 Q를 사용하여 BFS를 수행한다.
def bfs(s):
    visited = [False] * MAX

    if s < 0 or s >= G.n:
        print("시작 정점이 잘못되었습니다.")
        return

    init_visited(visited)
    init_queue()

    visited[s] = True
    enqueue(s)

    while not is_empty():
        u = dequeue()

        print(u, end=" ")

        p = G.adj_list[u]

        while p is not None:
            v = p.vertex

            if not visited[v]:
                visited[v] = True
                enqueue(v)

            p = p.next

    print()


# ❾ 예시 그래프를 생성한 뒤 0번 정점에서 BFS를 실행한다.
init_graph(6)

add_undirected_edge(0, 1)
add_undirected_edge(0, 2)
add_undirected_edge(1, 3)
add_undirected_edge(1, 4)
add_undirected_edge(2, 5)

print("BFS 방문 순서: ", end="")
bfs(0)
