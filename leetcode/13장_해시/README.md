# 13장_해시

해시는 "이 값을 본 적이 있는가", "이 키에 붙은 값은 무엇인가"를 평균 O(1)로 답하게 해 주는 자료구조입니다.

앞의 두 문제는 해시를 써서 O(n²) 풀이를 O(n)으로 줄이는 문제입니다. C에는 해시 테이블이 없어서 두 문제 모두 C 풀이에서는 선형 탐사 테이블을 직접 만들었습니다. 마지막 문제는 체이닝 방식의 해시 맵을 처음부터 만듭니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [1. Two Sum](https://leetcode.com/problems/two-sum/) | Easy | 해시로 짝을 찾는 가장 유명한 문제입니다. 짝을 먼저 찾고 나서 자기를 넣는 순서가 왜 중요한지 확인합니다. | [열기](two_sum/) |
| 2 | [217. Contains Duplicate](https://leetcode.com/problems/contains-duplicate/) | Easy | 해시 집합 하나로 끝나는 문제입니다. 정렬 풀이와 시간, 공간을 비교해 보기 좋습니다. | [열기](contains_duplicate/) |
| 3 | [706. Design HashMap](https://leetcode.com/problems/design-hashmap/) | Easy | 라이브러리 없이 해시 맵을 만듭니다. 버킷을 나누고 연결 리스트로 충돌을 처리하는 체이닝을 직접 구현합니다. | [열기](design_hashmap/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [해시 테이블 따라가기](../../prompts/ds-simulator/10-hash-table.md): 값이 어느 칸에 들어가고 충돌이 어떻게 처리되는지 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
