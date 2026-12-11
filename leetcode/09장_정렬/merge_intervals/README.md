# 56. Merge Intervals

Medium, [LeetCode 문제](https://leetcode.com/problems/merge-intervals/)

## 문제 요약

`[시작, 끝]` 모양의 구간 배열이 주어집니다.

겹치는 구간을 모두 합쳐서, 서로 겹치지 않는 구간 배열을 돌려줍니다. `[[1, 3], [2, 6], [8, 10], [15, 18]]`이면 `[[1, 6], [8, 10], [15, 18]]`입니다.

`[1, 4]`와 `[4, 5]`처럼 끝점이 맞닿아도 겹친 것으로 봅니다.

## 파일

- [hint.md](hint.md): 이 방법을 고른 근거, 함정, 요구하는 복잡도, 우리 코드의 복잡도. 직접 풀어 본 뒤에 열어 보세요.
- [solution.c](solution.c): C 풀이
- [Solution.java](Solution.java): Java 풀이
- [solution.py](solution.py): Python 풀이
