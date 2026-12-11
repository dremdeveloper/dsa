# graph_dfs.c를 Python으로 옮긴 코드입니다. 노드 해제는 Python이 알아서 하므로 free_graph가 없습니다.
import sys

MAX = 100


# ❶ 인접 리스트의 노드와 그래프 클래스를 정의한다
class Node:
    def __init__(self, vertex):
        self.vertex = vertex
        self.next = None


class Graph:
    def __init__(self):
        self.n = 0
        self.adj_list = [None] * MAX


# ❷ 새로운 노드를 생성한다
def create_node(vertex):
    return Node(vertex)


# ❸ 그래프를 초기화한다
def init_graph(G, n):
    if n < 1 or n > MAX:
        print(f"정점 수는 1 이상 {MAX} 이하여야 합니다.", file=sys.stderr)
        sys.exit(1)

    G.n = n

    for i in range(G.n):
        G.adj_list[i] = None


# ❹ 방문 리스트만 따로 초기화한다
def init_visited(visited, n):
    for i in range(n):
        visited[i] = False


# ❺ 간선을 인접 리스트에 추가한다
def add_edge(G, frm, to):
    if frm < 0 or frm >= G.n or to < 0 or to >= G.n:
        print("잘못된 정점 번호입니다.", file=sys.stderr)
        return

    new_node = create_node(to)

    if G.adj_list[frm] is None:
        G.adj_list[frm] = new_node
        return

    current = G.adj_list[frm]

    while current.next is not None:
        current = current.next

    current.next = new_node


# ❻ 현재 정점을 방문 처리하고 출력한다
def dfs(G, u, visited):
    visited[u] = True
    print(u, end=" ")

    current = G.adj_list[u]

    # ❼ 인접한 정점을 차례대로 확인하면서
    # 아직 방문하지 않은 정점에 대해 재귀 호출한다
    while current is not None:
        v = current.vertex

        if not visited[v]:
            dfs(G, v, visited)

        current = current.next


# ❾ 그래프를 구성한 뒤 방문 리스트 초기화와 DFS 호출을 분리한다
G = Graph()
visited = [False] * MAX

init_graph(G, 6)

add_edge(G, 0, 1)
add_edge(G, 0, 2)
add_edge(G, 1, 3)
add_edge(G, 1, 4)
add_edge(G, 2, 5)

init_visited(visited, G.n)

print("DFS 방문 순서: ", end="")
dfs(G, 0, visited)
print()
