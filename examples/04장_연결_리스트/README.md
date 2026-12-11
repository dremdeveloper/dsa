# 04장 연결 리스트 예제

책 4장 본문에 나오는 완성 코드 예제입니다. 단일 연결 리스트, 이중 연결 리스트, 원형 연결 리스트를 각각 삽입, 삭제, 조회, 출력 함수까지 갖춘 프로그램으로 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드이고, 네 언어 모두 같은 결과를 출력합니다. C 코드와 나란히 비교할 수 있도록 `insert(x, p, L)` 같은 함수 모양과 번호 주석을 그대로 두었습니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| singly_linked_list | head와 tail을 둔 단일 연결 리스트의 삽입, 삭제, 조회 | [singly_linked_list.c](singly_linked_list.c) | [singly_linked_list.cpp](singly_linked_list.cpp) | [SinglyLinkedList.java](SinglyLinkedList.java) | [singly_linked_list.py](singly_linked_list.py) |
| doubly_linked_list | 앞뒤 링크를 모두 가진 이중 연결 리스트의 삽입, 삭제, 조회 | [doubly_linked_list.c](doubly_linked_list.c) | [doubly_linked_list.cpp](doubly_linked_list.cpp) | [DoublyLinkedList.java](DoublyLinkedList.java) | [doubly_linked_list.py](doubly_linked_list.py) |
| circular_linked_list | tail 하나만 두는 원형 연결 리스트의 삽입, 삭제, 조회 | [circular_linked_list.c](circular_linked_list.c) | [circular_linked_list.cpp](circular_linked_list.cpp) | [CircularLinkedList.java](CircularLinkedList.java) | [circular_linked_list.py](circular_linked_list.py) |

## 다른 언어로 옮기면서 달라진 점

- **C++:** `malloc`과 `free` 대신 `new`와 `delete`를 씁니다. 노드를 직접 연결하고 끊는 부분은 C와 같습니다.

- **Java, Python:** 포인터 대신 객체를 가리키는 참조를 씁니다. `free`가 없어서, 리스트에서 떼어 낸 노드는 아무도 가리키지 않게 되면 가비지 컬렉터가 정리합니다. 그래서 `freeList` 함수가 없습니다.

## 코드를 확인하며 본 것

세 예제 모두 경고 없이 컴파일되고, 출력이 원고의 실행 결과와 같습니다. 주소 검사 도구(AddressSanitizer)로 실행해도 메모리 누수나 잘못된 접근이 나오지 않았습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
