# bellman_ford.c를 Python으로 옮긴 코드입니다. 입력은 표준 입력에서 공백으로 나눈 정수를 차례로 읽습니다.
import sys

MAX = 100
INF = 1000000000
NIL = -1


class Graph:
    def __init__(self):
        self.n = 0
        self.adj = []


# ❶ 그래프, 최단 거리 리스트, 이전 정점 리스트는 전역변수로 선언한다.
g = Graph()
dist = [0] * MAX
prev = [0] * MAX


def init_graph(n):
    g.n = n

    # ❺ 모든 정점 쌍의 간선 정보를 INF로 초기화한다.
    g.adj = [[INF] * n for _ in range(n)]

    # ❻ 자기 자신으로 가는 비용은 0으로 설정한다.
    for i in range(n):
        g.adj[i][i] = 0


def add_edge(u, v, w):
    # ❼ 방향 그래프이므로 u에서 v로 가는 간선만 저장한다.
    g.adj[u][v] = w


def is_adjacent(u, v):
    return g.adj[u][v] != INF


def bellman_ford(start):
    # ❽ 최단 거리 리스트와 이전 정점 리스트를 초기화한다.
    for i in range(g.n):
        dist[i] = INF
        prev[i] = NIL

    dist[start] = 0

    # ❾ 모든 간선에 대해 완화를 n - 1번 반복한다.
    for _ in range(1, g.n):
        for u in range(g.n):
            for v in range(g.n):
                if is_adjacent(u, v):
                    if dist[u] != INF and dist[u] + g.adj[u][v] < dist[v]:
                        dist[v] = dist[u] + g.adj[u][v]
                        prev[v] = u

    # ❿ 추가 갱신이 가능하면 음의 순환이 존재한다.
    for u in range(g.n):
        for v in range(g.n):
            if is_adjacent(u, v):
                if dist[u] != INF and dist[u] + g.adj[u][v] < dist[v]:
                    return False

    return True


def print_result(start):
    print(f"start vertex: {start}")

    for i in range(g.n):
        if dist[i] == INF:
            print(f"vertex {i}: dist = INF, prev = NIL")
        else:
            print(f"vertex {i}: dist = {dist[i]}, prev = {prev[i]}")


def main():
    tokens = iter(sys.stdin.read().split())

    n = int(next(tokens))
    e = int(next(tokens))

    if n <= 0 or n > MAX:
        print("정점의 개수가 올바르지 않습니다.")
        return

    init_graph(n)

    # ❷ 입력된 간선 정보를 인접 행렬에 저장한다.
    for _ in range(e):
        u = int(next(tokens))
        v = int(next(tokens))
        w = int(next(tokens))

        if u < 0 or u >= n or v < 0 or v >= n:
            print("간선 정보가 올바르지 않습니다.")
            return

        add_edge(u, v, w)

    start = int(next(tokens))

    if start < 0 or start >= n:
        print("시작 정점이 올바르지 않습니다.")
        return

    # ❸ 벨만-포드 알고리즘을 수행한다.
    if not bellman_ford(start):
        print("negative cycle exists")
        return

    # ❹ 음의 순환이 없으면 최단 거리 결과를 출력한다.
    print_result(start)


main()
