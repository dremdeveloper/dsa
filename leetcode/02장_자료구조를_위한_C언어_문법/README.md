# 02장_자료구조를_위한_C언어_문법

자료구조 코드에 자주 나오는 C 문법을 LeetCode 문제로 연습합니다.

배열을 돌려주는 함수, 포인터로 배열 다루기, `int**`로 넘어오는 2차원 배열을 다룹니다. 세 문제 모두 알고리즘보다 C 함수의 모양에 익숙해지는 것이 목적입니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [1480. Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/) | Easy | LeetCode C에서 배열을 돌려줄 때 쓰는 `malloc`과 `returnSize` 모양을 익힙니다. 이후 장의 문제 대부분이 이 모양입니다. | [열기](running_sum_of_1d_array/) |
| 2 | [344. Reverse String](https://leetcode.com/problems/reverse-string/) | Easy | 포인터 두 개를 양 끝에 두고 값을 바꿉니다. 포인터 연산과 두 값 바꾸기를 한 번에 연습합니다. | [열기](reverse_string/) |
| 3 | [1672. Richest Customer Wealth](https://leetcode.com/problems/richest-customer-wealth/) | Easy | `int**`와 행마다의 열 개수로 넘어오는 2차원 배열을 읽습니다. 그래프와 격자 문제에서 같은 모양이 다시 나옵니다. | [열기](richest_customer_wealth/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [syntax/c](../../syntax/c/README.md): 문제에 나온 문법을 주제별 예제로 다시 볼 때
- [leetcode](../README.md): 다른 장의 문제 목록
