# kruskal.c를 Python으로 옮긴 코드입니다.
# 리스트의 sort는 안정 정렬이라, 가중치가 같은 간선은 인접 행렬에서 꺼낸 순서를 지킵니다.
from dataclasses import dataclass

MAX_VERTEX = 6

# ❶ 그래프의 간선 가중치를 인접 행렬로 저장
graph = [
    [0, 4, 3, 0, 0, 0],
    [4, 0, 2, 5, 0, 0],
    [3, 2, 0, 3, 6, 0],
    [0, 5, 3, 0, 1, 7],
    [0, 0, 6, 1, 0, 2],
    [0, 0, 0, 7, 2, 0],
]


# ❷ 간선의 양 끝 정점과 가중치를 하나로 저장
@dataclass
class Edge:
    start: int
    end: int
    weight: int


# ❸ 각 정점이 속한 집합의 대표 정점을 저장
parent = [0] * MAX_VERTEX


# ❺ 정점이 속한 집합의 대표 정점을 탐색
def find_root(vertex):
    if parent[vertex] != vertex:
        parent[vertex] = find_root(parent[vertex])

    return parent[vertex]


# ❻ 서로 다른 두 집합을 하나의 집합으로 병합
def union_sets(vertex1, vertex2):
    root1 = find_root(vertex1)
    root2 = find_root(vertex2)

    parent[root2] = root1


def kruskal():
    # ❼ 인접 행렬에서 간선을 추출하고 각 정점을 독립된 집합으로 초기화
    edges = []

    for start in range(MAX_VERTEX):
        parent[start] = start

        for end in range(start + 1, MAX_VERTEX):
            if graph[start][end] != 0:
                edges.append(Edge(start, end, graph[start][end]))

    # ❹ ❽ 추출한 간선을 가중치의 오름차순으로 정렬
    edges.sort(key=lambda edge: edge.weight)

    selected_count = 0
    total_weight = 0

    print("선택한 간선")

    # ❾ 서로 다른 집합을 연결하는 간선만 최소 신장 트리에 추가
    for current in edges:
        if find_root(current.start) != find_root(current.end):
            union_sets(current.start, current.end)
            print(f"{current.start} - {current.end} : {current.weight}")

            total_weight += current.weight
            selected_count += 1

        if selected_count == MAX_VERTEX - 1:
            break

    if selected_count != MAX_VERTEX - 1:
        print("그래프가 연결되어 있지 않습니다.")
        return

    print(f"최소 신장 트리의 총가중치: {total_weight}")


kruskal()
