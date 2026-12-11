#include <stdio.h>
#include <stdlib.h>

#define MAX_VERTEX 6
#define MAX_EDGE (MAX_VERTEX * (MAX_VERTEX - 1) / 2)

// ❶ 그래프의 간선 가중치를 인접 행렬로 저장
int graph[MAX_VERTEX][MAX_VERTEX] = {
    {0, 4, 3, 0, 0, 0},
    {4, 0, 2, 5, 0, 0},
    {3, 2, 0, 3, 6, 0},
    {0, 5, 3, 0, 1, 7},
    {0, 0, 6, 1, 0, 2},
    {0, 0, 0, 7, 2, 0}
};

// ❷ 간선의 양 끝 정점과 가중치를 하나로 저장
typedef struct {
    int start;
    int end;
    int weight;
} Edge;

// ❸ 각 정점이 속한 집합의 대표 정점을 저장
int parent[MAX_VERTEX];

// ❹ 두 간선의 가중치를 비교하여 오름차순 정렬에 사용
int compare_edges(const void *a, const void *b) {
    const Edge *edge1 = a;
    const Edge *edge2 = b;

    if (edge1->weight < edge2->weight) return -1;
    if (edge1->weight > edge2->weight) return 1;
    return 0;
}

// ❺ 정점이 속한 집합의 대표 정점을 탐색
int find_root(int vertex) {
    if (parent[vertex] != vertex) {
        parent[vertex] = find_root(parent[vertex]);
    }

    return parent[vertex];
}

// ❻ 서로 다른 두 집합을 하나의 집합으로 병합
void union_sets(int vertex1, int vertex2) {
    int root1 = find_root(vertex1);
    int root2 = find_root(vertex2);

    parent[root2] = root1;
}

void kruskal() {

    // ❼ 인접 행렬에서 간선을 추출하고 각 정점을 독립된 집합으로 초기화
    Edge edges[MAX_EDGE];
    int edge_count = 0;

    for (int start = 0; start < MAX_VERTEX; start++) {
        parent[start] = start;

        for (int end = start + 1; end < MAX_VERTEX; end++) {
            if (graph[start][end] != 0) {
                edges[edge_count] = (Edge){start, end, graph[start][end]};
                edge_count++;
            }
        }
    }

    // ❽ 추출한 간선을 가중치의 오름차순으로 정렬
    qsort(edges, edge_count, sizeof(Edge), compare_edges);

    int selected_count = 0;
    int total_weight = 0;

    printf("선택한 간선\n");

    // ❾ 서로 다른 집합을 연결하는 간선만 최소 신장 트리에 추가
    for (int i = 0; i < edge_count; i++) {
        Edge current = edges[i];

        if (find_root(current.start) != find_root(current.end)) {
            union_sets(current.start, current.end);
            printf("%d - %d : %d\n", current.start, current.end, current.weight);

            total_weight += current.weight;
            selected_count++;
        }

        if (selected_count == MAX_VERTEX - 1) break;
    }

    if (selected_count != MAX_VERTEX - 1) {
        printf("그래프가 연결되어 있지 않습니다.\n");
        return;
    }

    printf("최소 신장 트리의 총가중치: %d\n", total_weight);
}

int main() {
    kruskal();

    return 0;
}
