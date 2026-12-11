# 104. Maximum Depth of Binary Tree

Easy, [LeetCode 문제](https://leetcode.com/problems/maximum-depth-of-binary-tree/)

## 문제 요약

이진 트리의 root가 주어집니다.

루트에서 가장 먼 리프 노드까지 가는 경로에 있는 노드 수, 즉 트리의 최대 깊이를 돌려줍니다. 빈 트리의 깊이는 0입니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

어떤 노드를 루트로 하는 트리의 깊이는 "왼쪽 서브트리 깊이와 오른쪽 서브트리 깊이 중 큰 값 + 1"입니다.

트리는 서브트리도 트리이므로, 같은 함수를 왼쪽과 오른쪽 자식에 다시 부르면 됩니다. 이렇게 큰 문제의 답을 같은 모양의 작은 문제 답으로 만드는 것이 트리 재귀의 기본 모양입니다.

```text
      3          maxDepth(3) = max(maxDepth(9), maxDepth(20)) + 1
     / \                     = max(1, 2) + 1
    9   20                   = 3
       /  \
      15   7
```

재귀가 끝나는 조건은 빈 트리(NULL)이고, 이때 깊이는 0입니다. 리프 노드는 두 자식이 모두 NULL이라 max(0, 0) + 1 = 1이 됩니다.

</details>

<details>
<summary><b>함정</b></summary>

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 트리의 노드 개수, h는 트리의 높이입니다.

노드는 최대 10^4개입니다.

깊이를 알려면 모든 노드를 한 번은 봐야 하므로 시간은 O(n)이 최선입니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 노드마다 함수를 한 번씩 부르므로 O(n)입니다.

공간은 재귀 호출이 쌓이는 깊이만큼 필요해서 트리 높이 h에 대해 O(h)입니다. 한쪽으로만 이어진 트리에서는 h = n이라 O(n)이고, 균형 잡힌 트리에서는 O(log n)입니다.

</details>
