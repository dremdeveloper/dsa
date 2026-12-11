# 08장_우선순위_큐와_힙

"지금 가장 큰 값" 또는 "지금 가장 작은 값"을 계속 꺼내야 하는 문제를 힙으로 풉니다.

C 풀이는 표준 라이브러리에 힙이 없어서 배열로 힙을 직접 만들었습니다. 같은 일을 Java는 `PriorityQueue`, Python은 `heapq`로 합니다. 세 언어를 나란히 보면 라이브러리가 대신해 주는 일이 무엇인지 알 수 있습니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 |
|---|---|---|---|
| 1 | [1046. Last Stone Weight](1046_last_stone_weight/README.md) | Easy | 최대 힙에서 꺼내고 다시 넣기를 반복합니다. C로 넣기와 꺼내기를 직접 구현해 볼 수 있는 크기입니다. |
| 2 | [703. Kth Largest Element in a Stream](0703_kth_largest_element_in_a_stream/README.md) | Easy | k번째로 큰 값을 구할 때 최대 힙이 아니라 크기 k인 최소 힙을 쓰는 이유를 익힙니다. |
| 3 | [215. Kth Largest Element in an Array](0215_kth_largest_element_in_an_array/README.md) | Medium | 703번의 방법을 배열에 그대로 씁니다. 정렬 O(n log n)과 힙 O(n log k)의 차이를 비교해 봅니다. |

문제 폴더마다 해설(README.md)과 C, Java, Python 풀이가 있습니다.

## 함께 보면 좋은 곳

- [힙 따라가기](../../prompts/ds-simulator/09-heap.md): 넣고 꺼낼 때 값이 올라가고 내려가는 과정을 AI와 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
