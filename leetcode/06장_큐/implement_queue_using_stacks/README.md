# 232. Implement Queue using Stacks

Easy, [LeetCode 문제](https://leetcode.com/problems/implement-queue-using-stacks/)

## 문제 요약

스택 두 개만으로 큐를 만듭니다.

push(맨 뒤에 넣기), pop(맨 앞을 꺼내기), peek(맨 앞 보기), empty(비었는지)를 지원해야 합니다. 스택 연산은 맨 위에 넣기, 맨 위에서 꺼내기, 맨 위 보기, 크기, 비었는지만 쓸 수 있습니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

스택에 1, 2, 3을 넣고 전부 꺼내 다른 스택에 옮기면 순서가 뒤집혀 맨 위에 1이 옵니다.

그러면 두 번째 스택에서 꺼내는 순서가 처음 넣은 순서와 같아집니다. 그래서 넣을 때는 `in` 스택에 넣고, 꺼낼 때는 `out` 스택에서 꺼냅니다.

```text
push 1, 2, 3    in [1, 2, 3]   out []
pop             in []          out [3, 2, 1]  에서 1을 꺼냄
push 4          in [4]         out [3, 2]
pop             in [4]         out [3, 2]     에서 2를 꺼냄
```

핵심은 `out`이 비었을 때만 옮기는 것입니다. `out`에 값이 남아 있는데 `in`을 옮기면, 나중에 넣은 4가 먼저 넣은 2, 3보다 위로 올라가 순서가 깨집니다.

</details>

<details>
<summary><b>함정</b></summary>

pop마다 `in`을 `out`으로 옮겼다가 다시 `in`으로 되돌리는 방식도 답은 맞습니다.

다만 이 방식은 pop 한 번에 O(n)이 걸립니다. 문제의 추가 질문은 연산 n번 전체를 O(n)으로, 즉 연산 하나를 평균 O(1)로 할 수 있는지 묻습니다. `out`이 빌 때까지 옮기지 않는 위 방식이 그 답입니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 큐에 들어 있는 값의 개수입니다.

연산은 최대 100번이라 어떤 방식이든 통과합니다.

추가 질문은 연산 하나를 평균 O(1)로 하라는 것입니다. 이렇게 "한 번은 오래 걸려도 여러 번을 평균하면 O(1)"인 경우를 분할 상환(amortized) O(1)이라고 부릅니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 push와 empty가 O(1)입니다. pop과 peek은 `out`이 빈 순간에만 O(n)이고, 값 하나는 `in`에서 `out`으로 딱 한 번만 옮겨지므로 평균 O(1)입니다.

공간은 두 스택에 값이 나뉘어 들어가므로 O(n)입니다.

</details>
