# 344. Reverse String

Easy, [LeetCode 문제](https://leetcode.com/problems/reverse-string/)

## 문제 요약

문자 배열 `s`가 주어집니다.

새 배열을 만들지 말고, 주어진 배열 안에서 문자 순서를 뒤집습니다. 돌려주는 값은 없습니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

뒤집기는 맨 앞과 맨 뒤를 바꾸고, 두 번째와 뒤에서 두 번째를 바꾸는 일을 반복하는 것입니다.

그래서 양 끝을 가리키는 두 위치(투 포인터)를 두고, 서로 만날 때까지 바꾸며 안쪽으로 좁혀 옵니다. 추가 배열이 필요 없어서 문제의 조건에 맞습니다.

C 코드는 인덱스 대신 포인터 두 개로 썼습니다. `s + sSize - 1`이 마지막 칸의 주소이고, `left < right`처럼 같은 배열 안의 주소끼리는 크기를 비교할 수 있습니다. 포인터 연산이 낯설면 [syntax/c/11_pointer.c](../../../syntax/c/11_pointer.c)를 먼저 봅니다.

</details>

<details>
<summary><b>함정</b></summary>

두 값을 바꿀 때 임시 변수 없이 `s[left] = s[right]; s[right] = s[left];`로 쓰면 두 칸이 같은 값이 됩니다.

C와 Java에서는 `temp`에 한쪽을 먼저 옮겨 둬야 합니다. 파이썬의 `a, b = b, a`는 오른쪽을 먼저 다 계산한 뒤 대입하므로 임시 변수가 없어도 됩니다.

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 문자 배열 `s`의 길이입니다.

길이는 최대 10^5이고, 문제가 추가 메모리를 O(1)로 쓰라고 정해 두었습니다.

글자를 모두 한 번은 옮겨야 하므로 시간은 O(n)이 최선입니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 n/2번 바꾸므로 O(n)입니다.

공간은 위치 두 개와 임시 변수 하나라서 O(1)입니다.

</details>
