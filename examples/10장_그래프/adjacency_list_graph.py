# adjacency_list_graph.c를 Python으로 옮긴 코드입니다. 노드 해제는 Python이 알아서 하므로 free_graph가 없습니다.

MAX = 100


# ❶ 인접 리스트의 한 노드를 표현하는 클래스이다.
class Node:
    def __init__(self, vertex, weight, next_node):
        self.vertex = vertex
        self.weight = weight
        self.next = next_node


# ❷ 그래프의 정점 수와 각 정점의 인접 리스트 시작 노드를 저장한다.
class Graph:
    def __init__(self):
        self.n = 0
        self.adj_list = [None] * MAX


# ❸ 그래프를 초기화하고 모든 인접 리스트를 None으로 설정한다.
def init_graph(G, n):
    if n < 1 or n > MAX:
        G.n = 0
        return

    G.n = n

    for i in range(n):
        G.adj_list[i] = None


# ❹ 정점 u에서 정점 v로 가는 가중치 w의 간선을 추가한다.
def add_edge(G, u, v, w):
    G.adj_list[u] = Node(v, w, G.adj_list[u])


# ❺ 정점 u의 인접 리스트를 탐색하여 정점 v가 있는지 확인한다.
def is_adjacent(G, u, v):
    current = G.adj_list[u]

    while current is not None:
        if current.vertex == v:
            return True
        current = current.next

    return False


# ❻ 정점 u의 모든 진출 이웃을 출력한다.
def print_neighbors(G, u):
    current = G.adj_list[u]

    while current is not None:
        print(f"{current.vertex}({current.weight}) ", end="")
        current = current.next

    print()


# ❽ 함수 동작을 확인하기 위한 간단한 실행 예시이다.
G = Graph()

init_graph(G, 5)

add_edge(G, 0, 1, 10)
add_edge(G, 0, 2, 20)
add_edge(G, 1, 3, 30)
add_edge(G, 2, 4, 40)

print("0의 이웃 정점: ", end="")
print_neighbors(G, 0)

if is_adjacent(G, 0, 2):
    print("정점 0과 정점 2는 인접합니다.")
else:
    print("정점 0과 정점 2는 인접하지 않습니다.")
