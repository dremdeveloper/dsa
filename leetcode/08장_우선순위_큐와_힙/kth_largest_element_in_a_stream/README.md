# 703. Kth Largest Element in a Stream

Easy, [LeetCode 문제](https://leetcode.com/problems/kth-largest-element-in-a-stream/)

## 문제 요약

정수 k와 처음 값들 `nums`로 객체를 만듭니다.

이후 `add(val)`로 값이 하나씩 들어올 때마다, 지금까지 들어온 모든 값 중 k번째로 큰 값을 돌려줍니다. 같은 값도 따로 셉니다.

k = 3, nums = `[4, 5, 8, 2]`이면 `add(3)`은 4, `add(5)`는 5, `add(10)`은 5를 돌려줍니다.

## 파일

- [hint.md](hint.md): 이 방법을 고른 근거, 함정, 요구하는 복잡도, 우리 코드의 복잡도. 직접 풀어 본 뒤에 열어 보세요.
- [solution.c](solution.c): C 풀이
- [Solution.java](Solution.java): Java 풀이
- [solution.py](solution.py): Python 풀이
