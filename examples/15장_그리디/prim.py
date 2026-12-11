# prim.c를 Python으로 옮긴 코드입니다. INT_MAX 대신 무한대 float("inf")를 씁니다.

MAX_VERTEX = 6
INF = float("inf")

# ❶ 그래프의 간선 가중치를 인접 행렬로 저장
graph = [
    [0, 4, 3, 0, 0, 0],
    [4, 0, 2, 5, 0, 0],
    [3, 2, 0, 3, 6, 0],
    [0, 5, 3, 0, 1, 7],
    [0, 0, 6, 1, 0, 2],
    [0, 0, 0, 7, 2, 0],
]

# ❷ 정점의 선택 여부와 현재 트리에서 각 정점까지의 최소 가중치를 저장
selected = [False] * MAX_VERTEX
min_weight = [INF] * MAX_VERTEX


# ❸ 아직 선택하지 않은 정점 중 현재 트리와 가장 가까운 정점을 반환
def find_nearest_vertex():
    lowest = INF
    nearest = -1

    for vertex in range(MAX_VERTEX):
        if not selected[vertex] and min_weight[vertex] < lowest:
            lowest = min_weight[vertex]
            nearest = vertex

    return nearest


def prim(start):
    # ❹ 선택한 간선의 이전 정점을 저장하고 리스트를 초기화
    parent = [-1] * MAX_VERTEX

    for vertex in range(MAX_VERTEX):
        selected[vertex] = False
        min_weight[vertex] = INF

    min_weight[start] = 0

    # ❺ 현재 트리와 가장 가까운 정점을 하나씩 선택
    for _ in range(MAX_VERTEX):
        current = find_nearest_vertex()

        if current == -1:
            print("그래프가 연결되어 있지 않습니다.")
            return

        selected[current] = True

        # ❻ 인접 정점까지의 간선이 기존 간선보다 가벼우면 연결 정보를 갱신
        for nxt in range(MAX_VERTEX):
            if graph[current][nxt] != 0 and not selected[nxt]:
                if graph[current][nxt] < min_weight[nxt]:
                    min_weight[nxt] = graph[current][nxt]
                    parent[nxt] = current

    # ❼ 선택한 간선과 최소 신장 트리의 총가중치를 출력
    total_weight = 0

    print("선택한 간선")

    for vertex in range(MAX_VERTEX):
        if vertex != start:
            print(f"{parent[vertex]} - {vertex} : {graph[parent[vertex]][vertex]}")
            total_weight += graph[parent[vertex]][vertex]

    print(f"최소 신장 트리의 총가중치: {total_weight}")


prim(0)
