# 05장 스택 예제

책 5장 본문에 나오는 완성 코드 예제입니다. 배열로 만든 스택과 연결 리스트로 만든 스택을 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드이고, 네 언어 모두 같은 결과를 출력합니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| array_stack | 크기가 정해진 배열과 `top` 인덱스로 만든 스택 | [array_stack.c](array_stack.c) | [array_stack.cpp](array_stack.cpp) | [ArrayStack.java](ArrayStack.java) | [array_stack.py](array_stack.py) |
| linked_list_stack | 노드를 맨 앞에 붙이고 떼는 연결 리스트 스택 | [linked_list_stack.c](linked_list_stack.c) | [linked_list_stack.cpp](linked_list_stack.cpp) | [LinkedListStack.java](LinkedListStack.java) | [linked_list_stack.py](linked_list_stack.py) |

## 다른 언어로 옮기면서 달라진 점

- **isEmpty 출력:** C의 `isEmpty`는 `int`를 돌려주어 0이나 1이 출력됩니다. C++는 `bool`을 돌려주지만 `cout`이 0과 1로 출력합니다. Java와 Python은 `true`, `True`로 출력되므로 C와 같게 1과 0으로 바꿔 출력합니다.

- **메모리 부족 처리:** C의 `malloc`은 실패하면 `NULL`을 돌려주어 직접 확인해야 합니다. C++의 `new`와 Java의 `new`는 실패하면 예외나 오류가 나므로 확인 코드가 없습니다.

- **Python:** 파이썬 리스트는 `append`와 `pop`만으로 스택이 되지만, 여기서는 C 코드와 비교하기 쉽도록 크기가 정해진 리스트와 `top`으로 만들었습니다.

## 코드를 확인하며 본 것

두 예제 모두 마지막 `pop`이 빈 스택에서 꺼내므로 `Error: Stack underflow`를 출력하고 종료 코드 1로 끝납니다. 원고의 실행 결과와 같고, 빈 스택을 처리하는 모습을 보여 주려는 의도된 동작입니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
