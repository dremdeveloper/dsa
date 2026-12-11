# 04장_연결_리스트

노드의 `next` 포인터를 바꾸는 순서를 연습합니다.

연결 리스트 문제는 대부분 포인터 두세 개를 들고 다니며 연결을 바꾸는 몇 줄로 끝납니다. 그 몇 줄의 순서가 틀리면 리스트 뒷부분을 잃어버리므로, 손으로 그려 가며 푸는 것이 좋습니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [206. Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | Easy | `prev`, `cur`, `next` 세 포인터를 움직이는 연결 리스트의 기본기입니다. 다른 문제의 한 단계로도 자주 쓰입니다. | [열기](reverse_linked_list/) |
| 2 | [21. Merge Two Sorted Lists](https://leetcode.com/problems/merge-two-sorted-lists/) | Easy | 결과 리스트 앞에 가짜 노드를 두는 방법을 익힙니다. 첫 노드를 따로 처리하는 조건문이 사라집니다. | [열기](merge_two_sorted_lists/) |
| 3 | [19. Remove Nth Node From End of List](https://leetcode.com/problems/remove-nth-node-from-end-of-list/) | Medium | 간격을 벌린 포인터 두 개로 뒤에서 n번째를 찾습니다. head를 지우는 경우와 C의 `free`까지 챙겨야 합니다. | [열기](remove_nth_node_from_end_of_list/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

LeetCode는 `ListNode`를 미리 정의해 두므로 풀이 파일에는 주석으로만 적었습니다.

## 함께 보면 좋은 곳

- [syntax/c/13_struct.c](../../syntax/c/13_struct.c): 자기 자신을 가리키는 구조체
- [연결 리스트 포인터 순서 확인하기](../../prompts/ds-simulator/06-pointer-order.md): 포인터를 바꾸는 순서를 AI와 한 줄씩 따라갈 때
- [leetcode](../README.md): 다른 장의 문제 목록
