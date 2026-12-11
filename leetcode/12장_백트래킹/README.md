# 12장_백트래킹

백트래킹은 하나를 고르고, 나머지를 재귀로 정한 뒤, 고른 것을 되돌리는 과정을 반복해 가능한 경우를 모두 만드는 방법입니다.

세 문제는 같은 틀에서 조건만 조금씩 바뀝니다. 부분집합에서 틀을 익히고, 순열에서 "이미 쓴 값" 표시를 더하고, 조합 합에서 가지치기를 더합니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [78. Subsets](https://leetcode.com/problems/subsets/) | Medium | 백트래킹의 기본 틀만으로 풀립니다. 결과에 복사본을 넣어야 하는 이유를 여기서 확인합니다. | [열기](subsets/) |
| 2 | [46. Permutations](https://leetcode.com/problems/permutations/) | Medium | 순서가 다르면 다른 답이 되는 경우입니다. `used` 배열로 쓴 값을 표시하고 되돌리는 연습을 합니다. | [열기](permutations/) |
| 3 | [39. Combination Sum](https://leetcode.com/problems/combination-sum/) | Medium | 같은 값을 여러 번 쓸 수 있어 다음 재귀의 시작 위치를 정확히 골라야 합니다. 정렬해 두고 가지치기하는 방법도 씁니다. | [열기](combination_sum/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [백트래킹 따라가기](../../prompts/ds-simulator/13-backtracking.md): 고르고 되돌리는 순서를 AI와 한 단계씩 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
