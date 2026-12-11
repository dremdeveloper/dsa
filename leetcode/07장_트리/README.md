# 07장_트리

재귀로 서브트리의 답을 모으는 방법과, 큐로 층마다 방문하는 방법을 연습합니다.

트리 문제는 대부분 "서브트리의 답으로 내 답을 만든다"는 재귀 하나로 풀립니다. 그 모양을 가장 짧게 보여 주는 문제부터, BFS로 층을 나누는 문제, BST의 성질을 정확히 따지는 문제 순서로 골랐습니다.

## 문제

| 순서 | 문제 | 난이도 | 추천한 이유 | 풀이 |
|---|---|---|---|---|
| 1 | [104. Maximum Depth of Binary Tree](https://leetcode.com/problems/maximum-depth-of-binary-tree/) | Easy | 트리 재귀의 기본 모양입니다. 빈 트리를 끝나는 조건으로 두는 습관을 들입니다. | [열기](maximum_depth_of_binary_tree/) |
| 2 | [102. Binary Tree Level Order Traversal](https://leetcode.com/problems/binary-tree-level-order-traversal/) | Medium | 큐로 층을 나눠 방문합니다. 10장의 그래프 BFS로 그대로 이어지는 방법입니다. | [열기](binary_tree_level_order_traversal/) |
| 3 | [98. Validate Binary Search Tree](https://leetcode.com/problems/validate-binary-search-tree/) | Medium | BST 조건이 서브트리 전체에 걸린다는 점을 확인합니다. int 범위 끝 값을 다루는 함정도 있습니다. | [열기](validate_binary_search_tree/) |

문제 이름을 누르면 LeetCode 문제로 갑니다.

C, Java, Python 풀이는 문제 이름으로 된 폴더에 있습니다. 풀이 방향과 함정, 복잡도는 그 폴더의 hint.md에 따로 두었습니다.

LeetCode는 `TreeNode`를 미리 정의해 두므로 풀이 파일에는 주석으로만 적었습니다.

## 함께 보면 좋은 곳

- [트리 순회 따라가기](../../prompts/ds-simulator/08-tree-traversal.md): 전위, 중위, 후위, 층별 순회의 방문 순서를 AI와 따라갈 때
- [이진 탐색 트리 따라가기](../../prompts/ds-simulator/07-bst.md): 삽입과 삭제로 BST 모양이 바뀌는 과정을 볼 때
- [leetcode](../README.md): 다른 장의 문제 목록
