# 09장_정렬

정렬 알고리즘을 직접 구현하는 문제와, 정렬을 도구로 쓰는 문제를 함께 풉니다.

첫 문제는 라이브러리 없이 O(n log n) 정렬을 만들어야 합니다. 나머지 두 문제는 값의 종류가 적을 때 비교 정렬 없이 푸는 방법과, 정렬해 두면 풀이가 단순해지는 경우를 보여 줍니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 |
|---|---|---|---|
| 1 | [912. Sort an Array](0912_sort_an_array/README.md) | Medium | 병합 정렬을 직접 구현해 제출해 봅니다. 단순한 퀵 정렬이 느려지는 입력이 들어 있어 정렬 방법을 고르는 이유를 체감할 수 있습니다. |
| 2 | [75. Sort Colors](0075_sort_colors/README.md) | Medium | 값이 세 종류뿐일 때 인덱스 세 개로 한 번에 정렬합니다. 퀵 정렬의 분할 단계와 닮은 생각입니다. |
| 3 | [56. Merge Intervals](0056_merge_intervals/README.md) | Medium | 시작점으로 정렬하면 바로 앞 구간만 보면 되는 문제입니다. C의 `qsort` 비교 함수를 2차원 배열에 쓰는 연습도 됩니다. |

문제 폴더마다 해설(README.md)과 C, Java, Python 풀이가 있습니다.

## 함께 보면 좋은 곳

- [syntax/c/17_compare_sort.c](../../syntax/c/17_compare_sort.c): `qsort`와 비교 함수
- [분할 정복 정렬 따라가기](../../prompts/ds-simulator/15-divide-conquer-sort.md): 병합 정렬과 퀵 정렬이 배열을 나누고 합치는 과정을 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
