# 217. Contains Duplicate

Easy, [LeetCode 문제](https://leetcode.com/problems/contains-duplicate/)

## 문제 요약

정수 배열 `nums`에 같은 값이 두 번 이상 나오면 true, 모두 다르면 false를 돌려줍니다.

`[1, 2, 3, 1]`은 true, `[1, 2, 3, 4]`는 false입니다.

아래 항목은 풀이의 힌트가 되므로 접어 두었습니다. 문제를 직접 풀어 본 뒤에 펼쳐 보세요.

<details>
<summary><b>이 방법을 고른 근거</b></summary>

"이 값을 본 적이 있는가"를 원소마다 묻는 문제입니다.

해시 집합은 값이 들어 있는지를 평균 O(1)로 알려 줍니다. 앞에서부터 값을 넣으면서, 넣기 전에 이미 있는지 확인하면 됩니다. 중복을 찾는 순간 바로 끝낼 수 있습니다.

정렬한 뒤 이웃한 값끼리 비교하는 방법도 있습니다. 이 방법은 O(n log n)이지만 추가 공간이 거의 없습니다. 이 장은 해시를 다루므로 해시 집합으로 풀었습니다.

</details>

<details>
<summary><b>함정</b></summary>

</details>

<details>
<summary><b>요구하는 복잡도</b></summary>

여기서 n은 배열 `nums`의 길이입니다.

n은 최대 10^5입니다.

모든 쌍을 비교하는 O(n²)은 약 50억 번이라 시간 안에 끝나지 않습니다. O(n) 또는 O(n log n)이 필요합니다.

</details>

<details>
<summary><b>우리 코드의 복잡도</b></summary>

시간은 원소마다 해시 집합을 한 번 찾고 넣으므로 평균 O(n)입니다.

공간은 해시 집합이 최대 n개를 담으므로 O(n)입니다.

</details>
