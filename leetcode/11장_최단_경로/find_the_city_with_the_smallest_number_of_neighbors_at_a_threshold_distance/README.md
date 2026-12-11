# 1334. Find the City With the Smallest Number of Neighbors at a Threshold Distance

Medium, [LeetCode 문제](https://leetcode.com/problems/find-the-city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/)

## 문제 요약

도시가 0부터 n - 1까지 있고, 양방향 도로 목록 `edges`가 주어집니다. `[u, v, w]`는 u와 v 사이 거리가 w인 도로입니다.

도시마다 최단 거리가 `distanceThreshold` 이하인 다른 도시의 수를 셉니다. 그 수가 가장 적은 도시를 돌려주고, 같은 도시가 여럿이면 번호가 가장 큰 도시를 돌려줍니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

도시마다 다른 모든 도시까지의 최단 거리가 필요하므로, 모든 쌍의 최단 거리를 구하는 문제입니다.

플로이드-워셜 알고리즘은 "도시 k를 거쳐 가는 길이 더 짧은가"를 k = 0부터 n - 1까지 차례로 확인하며 거리 표를 고칩니다. 반복문 세 개가 전부라 코드가 짧고, n이 100 이하라 O(n^3)이 충분히 빠릅니다.

도시마다 다익스트라를 한 번씩 돌려도 됩니다. 그 방법은 O(V × E log V)로 간선이 적을 때 더 빠르지만, 이 문제 크기에서는 플로이드가 실수할 여지가 적습니다.

</details>

<details>
<summary><b>함정</b></summary>

반복문 순서가 k, i, j여야 합니다.

k를 안쪽에 두면 "k까지의 도시만 거쳐 가는 최단 거리"가 차례로 완성된다는 전제가 깨져서, 아직 완성되지 않은 거리로 계산하게 됩니다. 이 순서를 바꾸면 일부 입력에서 틀린 답이 나옵니다.

무한대 값을 `INT_MAX`로 잡으면 `dist[i][k] + dist[k][j]`에서 int가 넘칩니다. 가장 긴 실제 경로는 99 × 10^4이므로 무한대를 10^8로 잡았습니다. 두 번 더해도 2 × 10^8이라 int 범위 안입니다.

같은 수가 여럿이면 번호가 큰 도시를 골라야 합니다. 앞에서부터 보면서 `<`가 아니라 `<=`로 비교하면 뒤의 도시가 자연스럽게 남습니다.

도로는 양방향이라 `dist[u][v]`와 `dist[v][u]`를 둘 다 채워야 합니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 도시 수입니다.

n은 최대 100, 거리와 기준값은 최대 10^4입니다.

플로이드 O(n^3)은 10^6번이라 충분합니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 O(n^3)입니다.

공간은 n × n 거리 표라 O(n^2)입니다.

</details>
