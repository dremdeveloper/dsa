# 자료구조를 위한 문법 기초

책에서는 C 문법을 따로 설명하지 않습니다. 이 폴더에는 자료구조와 알고리즘을 공부하면서 실제로 마주치는 문법만 8가지 주제로 골라, 같은 내용을 C, 파이썬, C++, 자바로 작성해 두었습니다. 이미 아는 언어의 파일을 먼저 읽고 C 파일과 나란히 놓고 보면, 낯선 C 문법도 아는 개념을 다르게 적은 것으로 읽힙니다.

## 주제별 파일

| 번호 | 주제 | 자료구조에서 쓰이는 곳 | C | Python | C++ | Java |
|---|---|---|---|---|---|---|
| 01 | 배열 | 스택, 큐, 힙, 해시 테이블의 저장 공간 | [01_array.c](c/01_array.c) | [01_array.py](python/01_array.py) | [01_array.cpp](cpp/01_array.cpp) | [Ex01Array.java](java/Ex01Array.java) |
| 02 | 포인터와 참조 | 연결 리스트와 트리에서 노드를 잇는 방법 | [02_pointer.c](c/02_pointer.c) | [02_pointer.py](python/02_pointer.py) | [02_pointer.cpp](cpp/02_pointer.cpp) | [Ex02Pointer.java](java/Ex02Pointer.java) |
| 03 | 함수와 인자 전달 | 노드를 넣고 빼는 함수, 정렬의 swap | [03_function.c](c/03_function.c) | [03_function.py](python/03_function.py) | [03_function.cpp](cpp/03_function.cpp) | [Ex03Function.java](java/Ex03Function.java) |
| 04 | 구조체와 클래스 | 노드 정의 | [04_struct.c](c/04_struct.c) | [04_struct.py](python/04_struct.py) | [04_struct.cpp](cpp/04_struct.cpp) | [Ex04Struct.java](java/Ex04Struct.java) |
| 05 | 동적 메모리 할당 | 실행 중에 노드를 만들고 해제하기 | [05_dynamic_memory.c](c/05_dynamic_memory.c) | [05_dynamic_memory.py](python/05_dynamic_memory.py) | [05_dynamic_memory.cpp](cpp/05_dynamic_memory.cpp) | [Ex05DynamicMemory.java](java/Ex05DynamicMemory.java) |
| 06 | 동적 배열 | 크기가 늘어나는 스택, 큐, 리스트 | [06_dynamic_array.c](c/06_dynamic_array.c) | [06_dynamic_array.py](python/06_dynamic_array.py) | [06_dynamic_array.cpp](cpp/06_dynamic_array.cpp) | [Ex06DynamicArray.java](java/Ex06DynamicArray.java) |
| 07 | 재귀 호출 | 트리 순회, 분할 정복, 깊이 우선 탐색 | [07_recursion.c](c/07_recursion.c) | [07_recursion.py](python/07_recursion.py) | [07_recursion.cpp](cpp/07_recursion.cpp) | [Ex07Recursion.java](java/Ex07Recursion.java) |
| 08 | 비교 함수와 정렬 | 정렬, 우선순위 큐의 순서 기준 | [08_compare_sort.c](c/08_compare_sort.c) | [08_compare_sort.py](python/08_compare_sort.py) | [08_compare_sort.cpp](cpp/08_compare_sort.cpp) | [Ex08CompareSort.java](java/Ex08CompareSort.java) |

자바는 클래스 이름이 숫자로 시작할 수 없어서 파일 이름 앞에 Ex를 붙였습니다.

## 파일 읽는 법

모든 파일의 맨 위 주석은 같은 형식입니다.

```text
Author : 지은이
Topic  : 주제 번호와 이 파일에서 다루는 내용
Input  : 코드가 사용하는 입력 (모든 예제는 키보드 입력 없이 코드 안에 정해 둔 값을 씁니다)
Output : 실행했을 때 나오는 결과
```

Output을 가린 채 코드를 읽고 결과를 먼저 예측한 다음 실행해 보면, 내가 어디를 잘못 알고 있었는지 바로 드러납니다. 예측이 틀린 줄을 찾았는데 이유를 모르겠다면 그 줄을 [AI 문법 튜터 프롬프트](../prompts/syntax-tutor.md)에 넣어 물어봅니다.

## 코드를 바꿔 보며 확인할 것

예제를 한 번 실행했다면 아래처럼 한 군데씩 바꿔서 다시 실행해 봅니다. 결과가 왜 그렇게 나오는지 설명할 수 있다면 그 문법은 제대로 익힌 것입니다.

| 파일 | 바꿀 곳 | 확인할 것 |
|---|---|---|
| [c/01_array.c](c/01_array.c) | 첫 번째 for 문의 조건 `i < n`을 `i <= n`으로 바꾸고, `-fsanitize=address -g`를 붙여 컴파일합니다. | 일반 컴파일에서는 그냥 실행되던 코드가 stack-buffer-overflow 오류와 줄 번호를 내며 멈춥니다. C가 범위를 검사하지 않는다는 말이 무슨 뜻인지 보입니다. |
| [c/05_dynamic_memory.c](c/05_dynamic_memory.c) | `free_list(head);` 줄을 지우고, 리눅스에서 `-fsanitize=address -g`를 붙여 컴파일합니다. | 프로그램이 끝날 때 노드 3개, 48바이트가 해제되지 않았다는 메모리 누수 보고가 나옵니다. |
| [c/07_recursion.c](c/07_recursion.c) | `targets` 배열에 40을 추가하고, `fib_memo(30)`을 `fib_memo(40)`으로 바꿉니다. | 실행하기 전에 fib(40)의 호출 횟수를 먼저 예측해 봅니다. 3억 번이 넘어서 실행이 눈에 띄게 느려지는데, fib_memo(40)은 79번이면 끝납니다. |
| [python/06_dynamic_array.py](python/06_dynamic_array.py) | `[1000, 10000]`을 `[10000, 20000]`으로 바꿉니다. | n이 2배가 되면 1칸씩 늘리는 쪽의 옮긴 횟수는 약 4배가 되고, 2배씩 늘리는 쪽은 약 2배가 됩니다. |
| [java/Ex02Pointer.java](java/Ex02Pointer.java) | 127과 128을 -128과 -129로 바꿉니다. | 미리 만들어 둔 Integer의 범위가 음수 쪽에서는 어디까지인지 확인합니다. |

## 언어별로 무엇이 다른가

같은 자료구조라도 언어마다 적는 방법이 다른 이유는 대부분 "메모리를 누가 관리하는가"의 차이에서 옵니다. C는 프로그래머가 직접 받고 돌려주고, 파이썬과 자바는 언어가 대신 관리하며, C++은 둘 다 할 수 있습니다.

| 개념 | C | Python | C++ | Java |
|---|---|---|---|---|
| 아무것도 가리키지 않는 값 | `NULL` | `None` | `nullptr` | `null` |
| 배열 길이 | 따로 변수에 저장 | `len(a)` | `v.size()` | `a.length` |
| 범위를 벗어난 인덱스 | 오류 없이 다른 메모리에 접근 | `IndexError` | `[]`는 검사 없이 접근, `at()`은 예외 | `ArrayIndexOutOfBoundsException` |
| 노드 정의 | 구조체와 포인터 | 클래스 | 구조체와 포인터 | 클래스 |
| 메모리 해제 | `free` | 자동 (참조 수 세기와 가비지 컬렉터) | `delete`, `delete[]` | 자동 (가비지 컬렉터) |
| 크기가 늘어나는 배열 | `realloc`으로 직접 구현 | `list` | `vector` | `ArrayList` |
| 큐 | 직접 구현 | `collections.deque` | `std::queue`, `std::deque` | `ArrayDeque` |
| 인자 전달 | 값을 복사해서 전달, 주소를 넘기면 원본 수정 가능 | 객체를 가리키는 참조를 복사해서 전달 | 값, 포인터, 참조 중 선택 | 값을 복사해서 전달, 참조형은 참조를 복사해서 전달 |
| 정렬 비교 함수 | `qsort`, 음수·0·양수 반환 | `key` 함수 | `std::sort`, `bool` 반환 | `Comparator`, 음수·0·양수 반환 |

## 실행 방법

| 언어 | 명령 | 필요한 버전 |
|---|---|---|
| C | `gcc -Wall -Wextra -o 01_array 01_array.c` 다음 `./01_array` | C99 이상 |
| Python | `python 01_array.py` | 파이썬 3.8 이상 |
| C++ | `g++ -std=c++17 -Wall -Wextra -o 01_array 01_array.cpp` 다음 `./01_array` | C++17 |
| Java | `java Ex01Array.java` | 자바 11 이상 (컴파일 없이 바로 실행) |

C와 C++ 예제는 메모리 오류를 찾아 주는 AddressSanitizer로도 점검했습니다. 직접 확인하려면 컴파일할 때 `-fsanitize=address -g`를 덧붙입니다.

### 윈도우에서 한글이 깨질 때

- 명령 프롬프트나 PowerShell에서 출력이 깨지면 `chcp 65001`을 먼저 실행해 콘솔을 UTF-8로 바꾼 뒤 프로그램을 실행합니다.
- 비주얼 스튜디오에서는 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다. 이 옵션이 없으면 UTF-8로 저장된 소스의 한글을 CP949로 읽어서 경고가 나거나 출력이 깨집니다.
- 자바 17 이하에서는 소스를 UTF-8로 읽지 않아 컴파일 오류가 날 수 있습니다. 이때는 `javac -encoding UTF-8 Ex01Array.java`로 컴파일한 뒤 `java Ex01Array`로 실행합니다. 자바 18부터는 UTF-8이 기본이라 이 문제가 없습니다.
