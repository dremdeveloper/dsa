# adjacency_matrix_graph.c를 Python으로 옮긴 코드입니다.

INF = 1000000000


class Graph:
    def __init__(self):
        self.n = 0
        self.adj = []


def init_graph(G, n):
    # ❶ 그래프의 정점 수를 먼저 저장한다.
    G.n = n

    # ❷ 인접 행렬의 모든 값을 INF로 초기화한다. 행마다 새 리스트를 만듭니다.
    G.adj = [[INF] * n for _ in range(n)]


# ❸ 정점 u에서 정점 v로 가는 가중치 w의 간선을 저장한다.
def add_edge(G, u, v, w):
    G.adj[u][v] = w


# ❹ 값이 INF가 아니면 u에서 v로 향하는 간선이 존재한다.
def is_adjacent(G, u, v):
    return G.adj[u][v] != INF


def print_neighbors(G, u):
    # ❺ u와 인접한 모든 정점 v를 차례대로 출력한다.
    for v in range(G.n):
        if is_adjacent(G, u, v):
            print(v, end=" ")
    print()


G = Graph()

init_graph(G, 5)

add_edge(G, 0, 1, 10)
add_edge(G, 0, 2, 20)
add_edge(G, 1, 3, 30)
add_edge(G, 2, 4, 40)

print("0과 1은 인접한가?", "예" if is_adjacent(G, 0, 1) else "아니오")

print("0의 인접 정점: ", end="")
print_neighbors(G, 0)
