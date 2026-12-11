# 1480. Running Sum of 1d Array

Easy, [LeetCode 문제](https://leetcode.com/problems/running-sum-of-1d-array/)

## 문제 요약

정수 배열 `nums`가 주어집니다.

i번째 칸에 `nums[0]`부터 `nums[i]`까지의 합을 담은 배열을 만들어 돌려줍니다.

`[1, 2, 3, 4]`가 들어오면 `[1, 3, 6, 10]`을 돌려줍니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

i번째 합은 (i - 1)번째 합에 `nums[i]`를 더한 값입니다.

그래서 칸마다 처음부터 다시 더할 필요 없이, 지금까지의 합을 변수 하나에 들고 앞에서부터 한 번 지나가면 됩니다.

C로 풀 때는 결과 배열을 `malloc`으로 받아 돌려주고, 배열 길이는 `returnSize`가 가리키는 곳에 적습니다. `malloc`이 낯설면 [syntax/c/14_dynamic_memory.c](../../../syntax/c/14_dynamic_memory.c)를 먼저 봅니다.

반환값이 배열인 LeetCode C 문제는 모두 이 모양이라 여기서 익혀 두면 좋습니다.

</details>

<details>
<summary><b>함정</b></summary>

합이 int 범위를 넘는지 확인해야 합니다.

원소는 최대 1,000개이고 절댓값은 10^6 이하라서, 합의 절댓값은 최대 10^9입니다. int는 약 21억까지 담으므로 이 문제에서는 넘치지 않습니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 배열 `nums`의 길이입니다.

배열 길이는 최대 1,000입니다.

칸마다 처음부터 더하는 O(n^2) 풀이도 100만 번 정도라 통과합니다. 그래도 답 배열을 채우려면 어차피 칸을 한 번씩 봐야 하므로, O(n)이 이 문제에서 가장 빠른 방법입니다.

공간은 답 배열 n칸이 필요합니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 배열을 한 번 지나가므로 O(n)입니다.

공간은 답 배열을 빼면 합을 담는 변수 하나라서 O(1)입니다.

</details>
