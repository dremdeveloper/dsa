# 11장 최단 경로 예제

책 11장 본문에 나오는 완성 코드 예제입니다. 한 정점에서 출발하는 최단 경로를 구하는 다익스트라와 벨만-포드, 모든 정점 쌍의 최단 경로를 구하는 플로이드-워셜을 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| dijkstra | 아직 확정하지 않은 정점 중 거리가 가장 짧은 정점을 하나씩 확정하는 다익스트라 | [dijkstra.c](dijkstra.c) | [dijkstra.cpp](dijkstra.cpp) | [Dijkstra.java](Dijkstra.java) | [dijkstra.py](dijkstra.py) |
| bellman_ford | 모든 간선을 정점 수보다 하나 적은 횟수만큼 완화하고 음의 순환을 찾는 벨만-포드 | [bellman_ford.c](bellman_ford.c) | [bellman_ford.cpp](bellman_ford.cpp) | [BellmanFord.java](BellmanFord.java) | [bellman_ford.py](bellman_ford.py) |
| floyd_warshall | 중간 정점을 하나씩 늘려 가며 모든 쌍의 거리를 갱신하고 경로를 복원하는 플로이드-워셜 | [floyd_warshall.c](floyd_warshall.c) | [floyd_warshall.cpp](floyd_warshall.cpp) | [FloydWarshall.java](FloydWarshall.java) | [floyd_warshall.py](floyd_warshall.py) |

세 예제는 모두 표준 입력으로 그래프를 받습니다. 같은 폴더의 `.in` 파일에 원고의 입력 예시를 넣어 두었습니다. 첫 줄은 정점 수와 간선 수, 다음 줄부터는 간선 하나마다 `출발 도착 가중치`, 마지막 줄은 출발 정점입니다. 플로이드-워셜의 마지막 줄은 경로를 출력할 두 정점입니다. 실행 방법은 [examples/README.md](../README.md#입력을-받는-예제)에 있습니다.

## 다른 언어로 옮기면서 달라진 점

- **입력 읽기:** C의 `scanf`처럼 공백과 줄바꿈을 구분하지 않고 정수를 차례로 읽습니다. C++는 `cin >>`, Java는 `BufferedReader`와 `StringTokenizer`, Python은 `sys.stdin.read().split()`으로 읽은 뒤 하나씩 꺼냅니다.

- **prev와 next라는 이름:** C 원본의 전역 배열 `prev`, `next`는 C++의 `std::prev`, `std::next`와 이름이 같습니다. 그래서 C++ 버전은 `using namespace std`를 쓰지 않고 `std::cout`처럼 앞에 `std::`를 붙였습니다. Python에서는 `next`가 내장 함수 이름이라 플로이드-워셜의 배열을 `nxt`로 바꿨습니다.

- **폭을 맞춘 출력:** 플로이드-워셜의 `%3d`는 C++에서 `printf`를 그대로 쓰고, Java는 `String.format("%3d ", ...)`, Python은 `f"{x:3d} "`로 같은 모양을 만듭니다.

- **인접 행렬 초기화:** Python 버전은 `[[INF] * n for _ in range(n)]`로 행마다 새 리스트를 만듭니다. 이유는 [10장 README](../10장_그래프/README.md#다른-언어로-옮기면서-달라진-점)에 적었습니다.

## 코드를 확인하며 본 것

정점 1개부터 8개까지의 무작위 그래프 600개를 만들어 세 C 프로그램의 결과를 따로 계산한 최단 거리와 비교했습니다. 절반은 음수 가중치를 섞었고, 다익스트라에는 음수가 없는 그래프만 넣었습니다. 거리, 음의 순환 판정, 플로이드-워셜이 복원한 경로의 길이가 모두 맞았습니다. 벨만-포드는 출발 정점에서 갈 수 있는 음의 순환만 찾는데, 이것은 알고리즘의 정의대로입니다.

세 예제 모두 같은 두 정점 사이에 간선이 두 번 들어오면 가장 짧은 간선이 아니라 나중에 들어온 간선만 남습니다. 예를 들어 `0 1 3` 다음에 `0 1 9`가 오면 0에서 1로 가는 비용은 9가 됩니다. 입력에 중복 간선이 있을 수 있다면 `addEdge`에서 더 작은 값만 저장하도록 바꿔야 합니다.

자기 자신으로 가는 간선(예: `0 0 7`)을 넣으면 `initGraph`가 넣어 둔 0을 덮어써서, 플로이드-워셜의 거리 표에서 0번 정점에서 0번 정점까지의 거리가 0이 아니라 7로 나옵니다.

가중치가 정확히 `INF`(1,000,000,000)인 간선은 간선이 없는 것으로 처리됩니다. 또 거리와 가중치를 더할 때 `int` 범위를 넘는지 확인하지 않으므로, 가중치가 10억에 가까운 큰 그래프에서는 덧셈이 넘칠 수 있습니다. 책의 입력 범위에서는 문제가 없습니다.

`dijkstra.c`는 다른 두 예제와 달리 정점 수, 간선의 정점 번호, 출발 정점이 범위 안인지 확인하지 않습니다. 음수 가중치도 받지 않는다는 전제로 작성되어 있습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
