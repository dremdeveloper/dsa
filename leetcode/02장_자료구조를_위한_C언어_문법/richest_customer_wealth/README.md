# 1672. Richest Customer Wealth

Easy, [LeetCode 문제](https://leetcode.com/problems/richest-customer-wealth/)

## 문제 요약

2차원 배열 `accounts`가 주어집니다.

`accounts[i][j]`는 i번째 고객이 j번째 은행에 맡긴 돈입니다.

고객마다 가진 돈을 모두 더하고, 그중 가장 큰 값을 돌려줍니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

행 하나가 고객 한 명입니다.

그래서 바깥 반복문으로 행을 돌고, 안쪽 반복문으로 그 행의 칸을 더하면 됩니다. 2차원 배열을 행 단위로 읽는 가장 기본적인 모양입니다.

C 함수는 2차원 배열을 `int** accounts`와 행마다의 열 개수 `int* accountsColSize`로 받습니다. `accounts[i]`는 i번째 행의 시작 주소이고, `accounts[i][j]`로 칸을 읽습니다. 이 받는 방식은 [syntax/c/08_array_2d.c](../../../syntax/c/08_array_2d.c)의 2차원 배열과 다르니 비교해 보면 좋습니다.

</details>

<details>
<summary><b>함정</b></summary>

C에서 열 개수를 `accountsColSize[0]`처럼 한 값으로 고정해 쓰면 안 됩니다.

이 문제는 모든 행의 길이가 같지만, LeetCode C 문제는 행마다 길이를 따로 넘기는 모양을 자주 씁니다. 처음부터 `accountsColSize[i]`로 읽는 습관을 들이면 행 길이가 다른 문제에서 실수하지 않습니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

고객 수 m과 은행 수 n은 최대 50입니다.

모든 칸을 한 번씩은 더해야 답이 나오므로 O(mn)보다 빠를 수 없고, O(mn)이면 2,500번이라 충분합니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 모든 칸을 한 번씩 더하므로 O(mn)입니다.

공간은 합과 최댓값을 담는 변수 두 개라서 O(1)입니다.

</details>
