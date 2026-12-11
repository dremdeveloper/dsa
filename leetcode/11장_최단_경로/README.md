# 11장_최단_경로

최단 경로 알고리즘 세 가지를 문제 하나씩에 맞춰 씁니다.

시작점 하나에서 모든 정점까지는 다익스트라, 간선 수에 제한이 있으면 벨만-포드, 모든 정점 쌍 사이는 플로이드-워셜입니다. 세 문제를 나란히 풀면 어떤 조건에서 어떤 알고리즘을 고르는지 정리됩니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [743. Network Delay Time](https://leetcode.com/problems/network-delay-time/) | Medium | 다익스트라를 그대로 쓰는 문제입니다. C는 배열 버전, Java와 Python은 우선순위 큐 버전으로 풀어 두 방식을 비교할 수 있습니다. | [열기](network_delay_time/) |
| 2 | [787. Cheapest Flights Within K Stops](https://leetcode.com/problems/cheapest-flights-within-k-stops/) | Medium | 경유 횟수 제한 때문에 다익스트라가 아니라 벨만-포드를 써야 합니다. 바퀴마다 지난 값만 쓰는 이유를 확인합니다. | [열기](cheapest_flights_within_k_stops/) |
| 3 | [1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/) | Medium | 모든 쌍의 최단 거리가 필요한 플로이드-워셜 문제입니다. 반복문 순서와 무한대 값의 오버플로를 챙겨야 합니다. | [열기](find_the_city_with_the_smallest_number_of_neighbors_at_a_threshold_distance/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [최단 경로 따라가기](../../prompts/ds-simulator/12-shortest-path.md): 거리 표가 단계마다 바뀌는 과정을 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
