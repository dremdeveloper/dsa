# 155. Min Stack

Medium, [LeetCode 문제](https://leetcode.com/problems/min-stack/)

## 문제 요약

push, pop, top에 더해 지금 스택에 든 값 중 최솟값을 돌려주는 getMin을 지원하는 스택을 만듭니다.

네 연산 모두 O(1)이어야 합니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

최솟값을 변수 하나에만 들고 있으면 pop할 때 문제가 생깁니다.

최솟값을 꺼내 버리면 그다음 최솟값이 무엇인지 알 방법이 없어서 스택 전체를 다시 훑어야 합니다.

그래서 값을 넣을 때마다 "이 값까지 넣었을 때의 최솟값"을 같이 저장합니다. 스택은 위에서만 꺼내므로, 맨 위 칸에 적힌 최솟값이 곧 지금 스택 전체의 최솟값입니다.

```text
push 5    values [5]        mins [5]
push 2    values [5, 2]     mins [5, 2]
push 7    values [5, 2, 7]  mins [5, 2, 2]
pop       values [5, 2]     mins [5, 2]      getMin = 2
pop       values [5]        mins [5]         getMin = 5
```

C 풀이는 배열 두 개를 쓰고, 꽉 차면 `realloc`으로 두 배씩 늘립니다.

</details>

<details>
<summary><b>함정</b></summary>

같은 최솟값이 여러 번 들어오는 경우를 확인합니다.

최솟값이 바뀔 때만 따로 저장하는 방식으로 줄이면 `push 2, push 2, pop` 뒤에 최솟값 2가 사라지는 실수가 생깁니다. 위 풀이처럼 칸마다 최솟값을 적으면 이 문제가 없습니다.

pop, top, getMin은 스택이 비어 있지 않을 때만 호출된다고 문제가 정해 두었습니다. 그래서 빈 스택 검사는 넣지 않았습니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 스택에 들어 있는 값의 개수입니다.

연산은 최대 3 × 10^4번이고, 문제가 모든 연산을 O(1)로 하라고 정해 두었습니다.

getMin마다 스택을 훑는 방법은 O(n)이라 조건에 맞지 않습니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 네 연산 모두 O(1)입니다. C의 push는 배열을 늘릴 때만 O(n)이고, 두 배씩 늘리므로 평균으로는 O(1)입니다.

공간은 값마다 최솟값을 하나씩 더 저장하므로 O(n)입니다.

</details>
