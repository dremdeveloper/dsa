# 07장 트리 예제

책 7장 본문에 나오는 완성 코드 예제입니다. 배열과 포인터로 트리를 표현하는 방법, 세 가지 순회, 이진 탐색 트리, AVL 트리를 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드이고, 네 언어 모두 같은 결과를 출력합니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| array_tree | 트리를 배열에 담고 인덱스 계산으로 부모와 자식 찾기 | [array_tree.c](array_tree.c) | [array_tree.cpp](array_tree.cpp) | [ArrayTree.java](ArrayTree.java) | [array_tree.py](array_tree.py) |
| pointer_tree | 노드마다 왼쪽, 오른쪽 자식 포인터를 두어 트리 연결하기 | [pointer_tree.c](pointer_tree.c) | [pointer_tree.cpp](pointer_tree.cpp) | [PointerTree.java](PointerTree.java) | [pointer_tree.py](pointer_tree.py) |
| tree_traversal | 배열로 표현한 트리의 전위, 중위, 후위 순회 | [tree_traversal.c](tree_traversal.c) | [tree_traversal.cpp](tree_traversal.cpp) | [TreeTraversal.java](TreeTraversal.java) | [tree_traversal.py](tree_traversal.py) |
| binary_search_tree | 이진 탐색 트리의 삽입과 탐색 | [binary_search_tree.c](binary_search_tree.c) | [binary_search_tree.cpp](binary_search_tree.cpp) | [BinarySearchTree.java](BinarySearchTree.java) | [binary_search_tree.py](binary_search_tree.py) |
| avl_tree | 회전으로 균형을 맞추는 AVL 트리의 삽입 | [avl_tree.c](avl_tree.c) | [avl_tree.cpp](avl_tree.cpp) | [AvlTree.java](AvlTree.java) | [avl_tree.py](avl_tree.py) |

## 다른 언어로 옮기면서 달라진 점

- **해제:** C++ 코드는 `malloc`과 `free` 대신 `new`와 `delete`를 씁니다. Java와 Python은 해제 코드가 없고, 쓰지 않는 노드는 가비지 컬렉터가 정리합니다.

- **binary_search_tree.cpp, avl_tree.cpp:** C 원본에는 트리를 해제하는 함수가 없어서, C++ 버전에 `freeTree`를 더해 `main` 끝에서 해제합니다. 출력은 같습니다.

- **avl_tree:** C 원본의 `maxHeight` 함수 대신 C++는 `std::max`, Java는 `Math.max`, Python은 `max`를 씁니다. 출력은 C 원본처럼 마지막 줄 끝에 줄바꿈이 없습니다.

## 코드를 확인하며 본 것

다섯 예제 모두 경고 없이 컴파일되고, 출력이 원고의 실행 결과와 같습니다.

binary_search_tree.c와 avl_tree.c는 만든 노드를 해제하지 않고 끝나서, 메모리 누수 검사 도구(LeakSanitizer)를 켜고 실행하면 누수가 보고됩니다. 프로그램이 끝나면 운영체제가 메모리를 돌려받으므로 실행 결과에는 영향이 없습니다. 오래 도는 프로그램에서 같은 트리를 쓴다면 pointer_tree.c의 `freeTree`처럼 해제 함수를 두는 것이 좋습니다.

avl_tree.c의 `insert`는 키 0부터 499까지를 무작위로 넣는 시험 200번에서 모든 노드의 균형 인수가 -1, 0, 1 안에 있었고, 저장된 높이와 실제 높이도 같았습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
