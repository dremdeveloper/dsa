# 05장_스택

"가장 최근에 넣은 것을 먼저 꺼낸다"는 성질이 풀이의 핵심이 되는 문제를 풉니다.

괄호 짝 맞추기처럼 스택이 바로 보이는 문제부터, 스택에 정보를 더 얹는 문제, 스택을 정렬된 상태로 유지하는 문제 순서로 골랐습니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [20. Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | Easy | 스택 활용의 첫 문제입니다. false가 되는 세 가지 경우를 모두 챙기는 연습이 됩니다. | [열기](valid_parentheses/) |
| 2 | [155. Min Stack](https://leetcode.com/problems/min-stack/) | Medium | 스택 칸마다 최솟값을 같이 저장해 모든 연산을 O(1)로 만듭니다. C로 스택 구조체를 직접 설계해 봅니다. | [열기](min_stack/) |
| 3 | [739. Daily Temperatures](https://leetcode.com/problems/daily-temperatures/) | Medium | 단조 스택의 대표 문제입니다. 이중 반복문처럼 보이지만 O(n)인 이유를 따져 볼 수 있습니다. | [열기](daily_temperatures/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [스택 응용 따라가기](../../prompts/ds-simulator/04-stack-application.md): 괄호 검사나 수식 계산에서 스택이 바뀌는 과정을 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
