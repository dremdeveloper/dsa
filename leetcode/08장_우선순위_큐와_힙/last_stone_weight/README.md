# 1046. Last Stone Weight

Easy, [LeetCode 문제](https://leetcode.com/problems/last-stone-weight/)

## 문제 요약

돌의 무게 배열 `stones`가 주어집니다.

매번 가장 무거운 돌 두 개를 꺼내 부딪칩니다. 무게가 y ≥ x일 때, 같으면 둘 다 사라지고 다르면 무게 y - x인 돌 하나가 남습니다. 돌이 하나 이하로 남을 때까지 반복하고, 남은 돌의 무게를 돌려줍니다. 남은 돌이 없으면 0입니다.

`[2, 7, 4, 1, 8, 1]`이면 8과 7이 부딪쳐 1이 남고, 이런 식으로 계속해 마지막에 1이 남습니다.

## 파일

- [hint.md](hint.md): 이 방법을 고른 근거, 함정, 요구하는 복잡도, 우리 코드의 복잡도. 직접 풀어 본 뒤에 열어 보세요.
- [solution.c](solution.c): C 풀이
- [Solution.java](Solution.java): Java 풀이
- [solution.py](solution.py): Python 풀이
