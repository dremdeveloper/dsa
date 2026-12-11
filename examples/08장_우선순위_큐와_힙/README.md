# 08장 우선순위 큐와 힙 예제

책 8장 본문에 나오는 완성 코드 예제입니다. 1번 칸부터 쓰는 배열로 만든 최대 힙과, 그 힙으로 만든 우선순위 큐를 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| max_heap | 최대 힙의 힙화(`max_heapify`), 힙 만들기, 삽입, 최댓값 꺼내기 | [max_heap.c](max_heap.c) | [max_heap.cpp](max_heap.cpp) | [MaxHeap.java](MaxHeap.java) | [max_heap.py](max_heap.py) |
| priority_queue | 최대 힙의 삽입과 꺼내기로 만든 우선순위 큐 | [priority_queue.c](priority_queue.c) | [priority_queue.cpp](priority_queue.cpp) | [PriorityQueue.java](PriorityQueue.java) | [priority_queue.py](priority_queue.py) |

`max_heap.c`에는 `main`이 없고, `priority_queue.c`는 `max_heap.c`의 함수를 그대로 씁니다. 그래서 C는 두 파일을 이어 붙여 한 파일로 컴파일합니다. 방법은 [examples/README.md](../README.md#08장-priority_queuec)에 있습니다.

## 다른 언어로 옮기면서 달라진 점

- **max_heap:** C 원본에는 `main`이 없어서, C++, Java, Python 버전에는 힙 함수를 직접 실행해 보는 짧은 시험 코드를 맨 아래에 붙였습니다. 배열 `4 1 3 2 16 9 10 14 8 7`로 힙을 만들고, 15를 넣고, 최댓값을 하나씩 꺼내 출력합니다.

- **priority_queue:** C++, Java, Python 버전은 힙 함수를 파일 안에 함께 넣어서, 다른 파일을 붙이지 않고 바로 실행됩니다. 출력은 C와 같습니다.

- **크기를 바꾸는 인자:** C의 `insert(A, &heap_size, x)`는 `heap_size`의 주소를 넘겨 함수 안에서 크기를 바꿉니다. C++는 참조(`int &heap_size`)로 받습니다. Java는 int 변수의 주소를 넘길 수 없어서 원소 하나짜리 배열을 넘기고, Python은 바뀐 크기를 돌려받습니다.

- **INT_MIN:** 빈 힙에서 꺼낼 때 돌려주는 값입니다. Java는 `Integer.MIN_VALUE`를 쓰고, Python은 정수에 최솟값이 없어서 `-2**31`을 상수로 정해 씁니다.

## 코드를 확인하며 본 것

`priority_queue.c`를 혼자 컴파일하면 `INT_MIN`이 선언되지 않았다는 오류가 나고, `insert`, `extract_max`, `printf`도 선언 없이 쓰인 함수가 됩니다. 원고에 적힌 대로 `max_heap.c` 뒤에 이어 붙이면 경고 없이 컴파일되고, 출력이 원고의 실행 결과와 같습니다.

`pq_insert`는 배열이 가득 찼는지 확인하지 않습니다. 원소를 `PQ_CAPACITY`(1000개)보다 많이 넣으면 배열 밖에 쓰게 되므로, 더 큰 입력에 쓰려면 `heap_size`가 `PQ_CAPACITY`보다 작은지 먼저 확인해야 합니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
