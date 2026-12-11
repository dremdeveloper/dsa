# 10장 그래프 예제

책 10장 본문에 나오는 완성 코드 예제입니다. 그래프를 인접 행렬과 인접 리스트로 저장하는 방법과, 그래프를 너비 우선(BFS)과 깊이 우선(DFS)으로 탐색하는 코드를 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| adjacency_matrix_graph | 2차원 배열로 간선 가중치를 저장하는 인접 행렬 그래프 | [adjacency_matrix_graph.c](adjacency_matrix_graph.c) | [adjacency_matrix_graph.cpp](adjacency_matrix_graph.cpp) | [AdjacencyMatrixGraph.java](AdjacencyMatrixGraph.java) | [adjacency_matrix_graph.py](adjacency_matrix_graph.py) |
| adjacency_list_graph | 정점마다 연결 리스트로 이웃을 저장하는 인접 리스트 그래프 | [adjacency_list_graph.c](adjacency_list_graph.c) | [adjacency_list_graph.cpp](adjacency_list_graph.cpp) | [AdjacencyListGraph.java](AdjacencyListGraph.java) | [adjacency_list_graph.py](adjacency_list_graph.py) |
| graph_bfs | 배열 큐로 가까운 정점부터 방문하는 너비 우선 탐색 | [graph_bfs.c](graph_bfs.c) | [graph_bfs.cpp](graph_bfs.cpp) | [GraphBfs.java](GraphBfs.java) | [graph_bfs.py](graph_bfs.py) |
| graph_dfs | 재귀 호출로 한 방향을 끝까지 따라가는 깊이 우선 탐색 | [graph_dfs.c](graph_dfs.c) | [graph_dfs.cpp](graph_dfs.cpp) | [GraphDfs.java](GraphDfs.java) | [graph_dfs.py](graph_dfs.py) |

## 다른 언어로 옮기면서 달라진 점

- **노드 해제:** C 원본의 `freeGraph`는 C++ 버전에서 `delete`로 노드를 지우는 함수로 남겼습니다. Java와 Python은 쓰지 않는 객체를 가비지 컬렉터가 거둬 가므로 `freeGraph`가 없습니다.

- **전역 변수:** `graph_bfs.c`는 그래프 `G`와 큐 `Q`를 전역 변수로 둡니다. Java는 클래스의 `static` 필드로, Python은 모듈 맨 위의 객체로 같은 구조를 만들었습니다.

- **인접 행렬 초기화:** Python 버전은 `[[INF] * n for _ in range(n)]`로 행마다 새 리스트를 만듭니다. `[[INF] * n] * n`으로 쓰면 모든 행이 같은 리스트 하나를 가리켜서, `adj[0][1]`을 바꾸면 모든 행의 1번 칸이 함께 바뀝니다.

- **인접 행렬 크기:** C 원본은 100×100 `int` 행렬(약 40KB)을 `main`의 지역 변수로 둡니다. C++ 버전은 같은 구조체를 `static`으로 선언해 스택 대신 정적 영역에 두었고, 출력은 같습니다.

## 코드를 확인하며 본 것

네 예제 모두 원고의 실행 결과와 출력이 같고, C++ 버전은 주소 검사기와 누수 검사기에서 문제가 나오지 않았습니다. C 원본도 `freeGraph`로 노드를 모두 해제해서 누수가 없습니다.

`adjacency_list_graph.c`의 `initGraph`는 정점 수가 1에서 100 사이가 아니면 `G->n`만 0으로 두고 돌아옵니다. 이때 `adjList`는 초기화되지 않은 채로 남는데, `addEdge`와 `isAdjacent`는 정점 번호를 확인하지 않으므로 그 뒤에 간선을 추가하면 쓰레기 값을 따라가게 됩니다. 다른 두 탐색 예제는 정점 번호를 먼저 확인합니다.

`adjacency_matrix_graph.c`는 간선이 없다는 표시로 `INF`(1,000,000,000)를 씁니다. 그래서 가중치가 정확히 1,000,000,000인 간선은 저장해도 없는 간선으로 보입니다. 책 예제의 가중치 범위에서는 문제가 없습니다.

`graph_dfs`는 재귀 호출을 쓰므로 정점이 한 줄로 길게 이어진 그래프에서는 호출 깊이가 정점 수만큼 깊어집니다. Python은 기본 재귀 한도가 1,000이라 정점이 1,000개 가까이 한 줄로 이어지면 `RecursionError`가 납니다. 이 예제의 `MAX`는 100이라 걱정할 필요가 없습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
