# dijkstra.c를 Python으로 옮긴 코드입니다. 입력은 표준 입력에서 공백으로 나눈 정수를 차례로 읽습니다.
import sys

MAX = 100
INF = 1000000000
NIL = -1


class Graph:
    def __init__(self):
        self.n = 0
        self.adj = []


G = Graph()
dist = [0] * MAX
visited = [False] * MAX
prev = [0] * MAX


def init_graph(n):
    G.n = n

    # ❶ 모든 간선을 INF로 초기화하여 간선이 없음을 표시한다.
    G.adj = [[INF] * n for _ in range(n)]

    # ❷ 자기 자신으로 가는 거리는 0으로 둔다.
    for i in range(n):
        G.adj[i][i] = 0


def add_edge(u, v, w):
    # ❸ 방향 그래프이므로 u에서 v로 가는 가중치만 저장한다.
    G.adj[u][v] = w


def is_adjacent(u, v):
    return G.adj[u][v] != INF


def find_min_vertex():
    min_dist = INF
    min_vertex = NIL

    # ❹ 아직 확정되지 않은 정점 중 dist 값이 가장 작은 정점을 찾는다.
    for i in range(G.n):
        if not visited[i] and dist[i] < min_dist:
            min_dist = dist[i]
            min_vertex = i

    return min_vertex


def init_dijkstra(start):
    # ❺ 시작 전 모든 거리는 INF, 방문 여부는 False, 이전 정점은 NIL로 둔다.
    for i in range(G.n):
        dist[i] = INF
        visited[i] = False
        prev[i] = NIL

    dist[start] = 0


def relax(u, v):
    # ❻ u를 거쳐 v로 가는 경로가 더 짧으면 dist와 prev를 갱신한다.
    if dist[u] + G.adj[u][v] < dist[v]:
        dist[v] = dist[u] + G.adj[u][v]
        prev[v] = u


def dijkstra(start):
    init_dijkstra(start)

    for _ in range(G.n):
        u = find_min_vertex()

        # ❼ 더 이상 도달 가능한 미확정 정점이 없으면 탐색을 종료한다.
        if u == NIL:
            break

        visited[u] = True

        # ❽ 선택된 정점 u와 인접한 미확정 정점들의 거리를 완화한다.
        for v in range(G.n):
            if not visited[v] and is_adjacent(u, v):
                relax(u, v)


def print_result(start):
    # ❾ 시작 정점에서 각 정점까지의 최단 거리와 이전 정점을 출력한다.
    for i in range(G.n):
        if dist[i] == INF:
            print(f"{start} -> {i} : INF, prev = NIL")
        else:
            print(f"{start} -> {i} : {dist[i]}, prev = {prev[i]}")


def main():
    tokens = iter(sys.stdin.read().split())

    n = int(next(tokens))
    m = int(next(tokens))

    init_graph(n)

    for _ in range(m):
        u = int(next(tokens))
        v = int(next(tokens))
        w = int(next(tokens))
        add_edge(u, v, w)

    start = int(next(tokens))

    dijkstra(start)
    print_result(start)


main()
