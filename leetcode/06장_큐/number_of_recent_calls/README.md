# 933. Number of Recent Calls

Easy, [LeetCode 문제](https://leetcode.com/problems/number-of-recent-calls/)

## 문제 요약

요청이 들어온 시각 t(밀리초)를 받는 `ping(t)`를 만듭니다.

`ping(t)`는 최근 3000ms 안, 즉 `[t - 3000, t]` 구간에 들어온 요청 수를 돌려줍니다. 지금 들어온 요청도 셉니다. t는 호출할 때마다 커집니다.

`ping(1)`, `ping(100)`, `ping(3001)`, `ping(3002)`를 차례로 부르면 1, 2, 3, 3이 나옵니다. 마지막 호출에서는 구간이 `[2, 3002]`라서 1에 들어온 요청이 빠집니다.

## 파일

- [hint.md](hint.md): 이 방법을 고른 근거, 함정, 요구하는 복잡도, 우리 코드의 복잡도. 직접 풀어 본 뒤에 열어 보세요.
- [solution.c](solution.c): C 풀이
- [Solution.java](Solution.java): Java 풀이
- [solution.py](solution.py): Python 풀이
