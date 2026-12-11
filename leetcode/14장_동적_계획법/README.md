# 14장_동적_계획법

동적 계획법은 큰 문제의 답을 작은 문제의 답으로 만들 수 있을 때, 작은 문제부터 답을 표에 채워 가는 방법입니다.

세 문제 모두 "마지막 한 걸음이 무엇이었나"를 따져 점화식을 세웁니다. 계단은 앞 두 칸만 보고, 도둑은 앞 집을 털었는지를 더 기억하고, 동전은 동전 종류만큼 앞 칸을 봅니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [70. Climbing Stairs](https://leetcode.com/problems/climbing-stairs/) | Easy | 점화식이 가장 단순한 동적 계획법 문제입니다. 재귀로 그대로 옮기면 왜 느린지 직접 확인해 볼 수 있습니다. | [열기](climbing_stairs/) |
| 2 | [198. House Robber](https://leetcode.com/problems/house-robber/) | Medium | 칸마다 상태를 두 개 기억해야 하는 문제입니다. 상태를 어떻게 나누는지 연습합니다. | [열기](house_robber/) |
| 3 | [322. Coin Change](https://leetcode.com/problems/coin-change/) | Medium | 1차원 표를 처음부터 끝까지 채우는 전형적인 문제입니다. 그리디로 풀면 틀리는 예도 같이 볼 수 있습니다. | [열기](coin_change/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [동적 계획법 표 채우기](../../prompts/ds-simulator/14-dp-table.md): 표의 각 칸이 어떤 칸에서 채워지는지 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
