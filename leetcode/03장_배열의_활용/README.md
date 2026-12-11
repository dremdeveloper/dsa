# 03장_배열의_활용

배열 안에서 값을 옮기고 바꾸는 문제를 풉니다.

세 문제 모두 새 배열을 만들면 쉽게 풀리지만, 주어진 배열 안에서 추가 공간 없이 푸는 방법이 따로 있습니다. 인덱스 두세 개를 움직이며 덮어쓰지 않게 순서를 정하는 연습이 됩니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [88. Merge Sorted Array](https://leetcode.com/problems/merge-sorted-array/) | Easy | 정렬된 두 배열을 합치는 병합을 배열 뒤쪽부터 채웁니다. 앞에서부터 채우면 값을 덮어쓰는 이유를 직접 확인할 수 있습니다. | [열기](merge_sorted_array/) |
| 2 | [189. Rotate Array](https://leetcode.com/problems/rotate-array/) | Medium | 배열 회전을 뒤집기 세 번으로 바꿔 생각합니다. k가 길이보다 큰 경우처럼 인덱스 범위를 따지는 연습이 됩니다. | [열기](rotate_array/) |
| 3 | [238. Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) | Medium | 왼쪽 누적 곱과 오른쪽 누적 곱을 합칩니다. 누적 합 아이디어를 앞뒤 두 방향으로 쓰는 대표 문제입니다. | [열기](product_of_array_except_self/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

## 함께 보면 좋은 곳

- [syntax/c/07_array.c](../../syntax/c/07_array.c): 배열 선언과 순회
- [leetcode](../README.md): 다른 장의 문제 목록
