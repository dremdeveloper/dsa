# 06장 큐 예제

책 6장 본문에 나오는 완성 코드 예제입니다. 배열 큐, 원형 큐, 연결 리스트 큐와, 원형 큐의 바탕이 되는 나머지 연산 인덱스를 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드이고, 네 언어 모두 같은 결과를 출력합니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| array_queue | 배열과 front, rear로 만든 선형 큐 | [array_queue.c](array_queue.c) | [array_queue.cpp](array_queue.cpp) | [ArrayQueue.java](ArrayQueue.java) | [array_queue.py](array_queue.py) |
| modulo_index | 나머지 연산(`%`)으로 인덱스를 배열 처음으로 되돌리기 | [modulo_index.c](modulo_index.c) | [modulo_index.cpp](modulo_index.cpp) | [ModuloIndex.java](ModuloIndex.java) | [modulo_index.py](modulo_index.py) |
| circular_queue | 나머지 연산으로 배열 끝과 처음을 이어 쓰는 원형 큐 | [circular_queue.c](circular_queue.c) | [circular_queue.cpp](circular_queue.cpp) | [CircularQueue.java](CircularQueue.java) | [circular_queue.py](circular_queue.py) |
| linked_list_queue | front에서 꺼내고 rear에 붙이는 연결 리스트 큐 | [linked_list_queue.c](linked_list_queue.c) | [linked_list_queue.cpp](linked_list_queue.cpp) | [LinkedListQueue.java](LinkedListQueue.java) | [linked_list_queue.py](linked_list_queue.py) |

## 다른 언어로 옮기면서 달라진 점

- **C++의 출력 순서:** C의 `printf("Dequeued: %d\n", dequeue(&q));`는 `dequeue`를 먼저 실행하고 출력합니다. 그래서 빈 큐에서는 오류 메시지 줄이 먼저 나오고 그다음 줄에 `Dequeued: -1`이 나옵니다. C++에서 `cout << "Dequeued: " << dequeue(&q);`로 쓰면 C++17부터는 왼쪽부터 차례로 실행되어 `Dequeued: `가 먼저 찍히고 그 뒤에 오류 메시지가 붙습니다. C++ 코드는 이 차이를 피하려고 값을 변수에 먼저 꺼낸 다음 출력합니다.

- **Java, Python:** 문자열을 만들 때 `dequeue`가 먼저 불리므로 C와 같은 순서로 출력됩니다. 실제로 큐가 필요할 때는 Java의 `ArrayDeque`, Python의 `collections.deque`를 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 배열과 front, rear로 만들었습니다.

## 코드를 확인하며 본 것

네 예제 모두 경고 없이 컴파일되고, 출력이 원고의 실행 결과와 같습니다.

circular_queue는 `front == rear`를 빈 큐로 보기 때문에, 가득 찬 큐와 구별하려고 칸 하나를 늘 비워 둡니다. 그래서 `MAX_SIZE`가 100이면 원소를 99개까지 넣을 수 있습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
