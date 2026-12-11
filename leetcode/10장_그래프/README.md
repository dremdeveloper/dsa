# 10장_그래프

간선 목록을 인접 리스트로 바꾸고, BFS로 탐색하는 연습을 합니다.

LeetCode 그래프 문제는 대부분 간선 목록으로 주어지고, 격자가 그대로 그래프인 경우도 많습니다. 두 모양을 모두 다루고, 마지막으로 방향 그래프의 순환을 위상 정렬로 찾습니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [1971. Find if Path Exists in Graph](https://leetcode.com/problems/find-if-path-exists-in-graph/) | Easy | 간선 목록을 인접 리스트로 바꾸고 BFS를 하는 그래프 문제의 기본 모양입니다. 정점이 많아 인접 행렬을 쓸 수 없는 이유도 확인합니다. | [열기](find_if_path_exists_in_graph/) |
| 2 | [200. Number of Islands](https://leetcode.com/problems/number-of-islands/) | Medium | 격자를 그래프로 보고 연결 요소를 셉니다. 방향 배열로 상하좌우를 도는 방법과 방문 표시 시점을 익힙니다. | [열기](number_of_islands/) |
| 3 | [207. Course Schedule](https://leetcode.com/problems/course-schedule/) | Medium | 진입 차수로 위상 정렬을 하고, 남은 정점으로 순환을 찾습니다. 간선 방향을 정확히 읽는 연습이 됩니다. | [열기](course_schedule/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

C 풀이는 정점마다 연결 리스트를 만들지 않고, 배열 두 개로 인접 리스트를 만들었습니다. 만드는 방법은 [1971번의 hint.md](find_if_path_exists_in_graph/hint.md)에 그림으로 적었습니다.

## 함께 보면 좋은 곳

- [그래프 탐색 따라가기](../../prompts/ds-simulator/11-graph-search.md): BFS와 DFS의 방문 순서와 큐, 스택의 변화를 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
