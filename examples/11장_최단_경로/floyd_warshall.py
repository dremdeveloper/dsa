# floyd_warshall.c를 Python으로 옮긴 코드입니다. 입력은 표준 입력에서 공백으로 나눈 정수를 차례로 읽습니다.
import sys

MAX = 100
INF = 1000000000
NIL = -1


class Graph:
    def __init__(self):
        self.n = 0
        self.adj = []


g = Graph()
dist = []
nxt = []  # C의 next입니다. Python 내장 함수 next와 겹치지 않도록 이름을 바꿨습니다.


def init_graph(n):
    g.n = n

    # ❷ 처음에는 모든 정점 사이의 거리를 INF로 초기화한다.
    g.adj = [[INF] * n for _ in range(n)]

    for i in range(n):
        g.adj[i][i] = 0


def add_edge(u, v, w):
    g.adj[u][v] = w


def is_adjacent(u, v):
    return g.adj[u][v] != INF


def floyd_warshall():
    n = g.n

    # ❸ dist와 nxt 리스트를 인접 행렬 기준으로 초기화한다.
    dist[:] = [[0] * n for _ in range(n)]
    nxt[:] = [[NIL] * n for _ in range(n)]

    for i in range(n):
        for j in range(n):
            dist[i][j] = g.adj[i][j]

            if g.adj[i][j] != INF and i != j:
                nxt[i][j] = j
            else:
                nxt[i][j] = NIL

    # ❹ k번 정점을 중간 정점으로 허용하면서 최단 거리를 갱신한다.
    for k in range(n):
        for i in range(n):
            for j in range(n):
                if dist[i][k] == INF or dist[k][j] == INF:
                    continue

                if dist[i][k] + dist[k][j] < dist[i][j]:
                    dist[i][j] = dist[i][k] + dist[k][j]
                    nxt[i][j] = nxt[i][k]

    # ❺ 자기 자신으로 돌아오는 최단 거리가 음수이면 음의 순환이 존재한다.
    for i in range(n):
        if dist[i][i] < 0:
            return False

    return True


def print_dist():
    print("Shortest distance table")

    # ❻ 모든 정점 쌍 사이의 최단 거리 결과를 출력한다. %3d는 f-string의 :3d로 맞춥니다.
    for i in range(g.n):
        line = ""
        for j in range(g.n):
            if dist[i][j] == INF:
                line += "INF "
            else:
                line += f"{dist[i][j]:3d} "
        print(line)


def print_path(start, end):
    if start == end:
        print(f"Path: {start}")
        return

    if nxt[start][end] == NIL:
        print("path does not exist")
        return

    path = f"Path: {start}"

    # ❼ nxt 리스트를 따라가며 실제 최단 경로를 복원한다.
    while start != end:
        start = nxt[start][end]
        path += f" -> {start}"

    print(path)


def main():
    tokens = iter(sys.stdin.read().split())

    n = int(next(tokens))
    e = int(next(tokens))

    if n <= 0 or n > MAX:
        print("정점의 개수가 올바르지 않습니다.")
        return

    init_graph(n)

    for _ in range(e):
        u = int(next(tokens))
        v = int(next(tokens))
        w = int(next(tokens))

        if u < 0 or u >= n or v < 0 or v >= n:
            print("간선 정보가 올바르지 않습니다.")
            return

        add_edge(u, v, w)

    # ❶ 플로이드-워셜 알고리즘으로 모든 정점 쌍의 최단 거리를 구한다.
    if not floyd_warshall():
        print("negative cycle exists")
        return

    print_dist()

    start = int(next(tokens))
    end = int(next(tokens))

    if start < 0 or start >= n or end < 0 or end >= n:
        print("정점 번호가 올바르지 않습니다.")
        return

    print_path(start, end)


main()
