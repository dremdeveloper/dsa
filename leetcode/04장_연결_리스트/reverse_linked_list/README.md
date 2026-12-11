# 206. Reverse Linked List

Easy, [LeetCode 문제](https://leetcode.com/problems/reverse-linked-list/)

## 문제 요약

단일 연결 리스트의 head가 주어집니다.

리스트 방향을 뒤집고, 뒤집은 리스트의 head를 돌려줍니다. `1 -> 2 -> 3`이면 `3 -> 2 -> 1`이 됩니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

노드 값을 옮기지 않고 `next` 포인터의 방향만 바꾸면 됩니다.

앞에서부터 노드를 하나씩 보면서, 그 노드의 `next`를 바로 앞 노드로 돌립니다. 그러려면 바로 앞 노드(`prev`), 지금 노드(`cur`), 다음 노드(`next`) 세 개를 들고 다녀야 합니다.

```text
prev   cur    next
NULL   1  ->  2  ->  3
NULL <- 1     2  ->  3      1의 next를 prev로 돌린 뒤
       prev   cur           세 포인터를 한 칸씩 옮깁니다.
```

재귀로도 풀 수 있지만, 반복문 풀이는 포인터 세 개가 움직이는 순서를 그대로 보여 줘서 연결 리스트 연습에 더 좋습니다.

</details>

<details>
<summary><b>함정</b></summary>

`cur->next = prev`를 먼저 하면 원래 다음 노드로 가는 길이 끊깁니다.

그래서 `next`에 다음 노드를 먼저 저장해야 합니다. 이 순서를 바꾸면 리스트 뒷부분을 잃어버립니다.

돌려줄 값은 `cur`가 아니라 `prev`입니다. 반복이 끝나면 `cur`는 NULL이고, 마지막 노드는 `prev`가 가리킵니다. 빈 리스트(head가 NULL)도 이 코드로 NULL이 그대로 돌아갑니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 리스트의 노드 개수입니다.

노드는 최대 5,000개입니다.

노드마다 한 번씩 방향을 바꿔야 하므로 시간은 O(n)이 최선입니다. 새 리스트를 만들지 않고 포인터만 바꾸면 공간은 O(1)로 됩니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 노드를 한 번씩 지나가므로 O(n)입니다.

공간은 포인터 세 개라서 O(1)입니다.

</details>
