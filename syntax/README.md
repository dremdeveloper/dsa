# 자료구조를 위한 문법 기초

책에서는 C 문법을 따로 설명하지 않습니다. 이 폴더에는 프로그래밍을 처음 배우는 사람이 자료구조와 알고리즘을 공부하는 데 필요한 문법을 24가지 주제로 골라, 같은 내용을 C, 파이썬, C++, 자바로 작성해 두었습니다. 언어마다 24개씩 모두 96개 파일입니다.

이미 아는 언어가 있다면 그 언어의 파일을 먼저 읽고 C 파일과 나란히 놓고 보면, 낯선 C 문법도 아는 개념을 다르게 적은 것으로 읽힙니다. 처음 배우는 언어가 C라면 01번부터 순서대로 읽으면 됩니다.

언어 폴더마다 README가 따로 있습니다. 실행 환경을 준비하는 방법, 그 언어로 자료구조를 공부할 때 자주 막히는 곳, 책에서 직접 만드는 자료구조가 그 언어의 표준 라이브러리에서는 무엇인지를 정리해 두었습니다.

| 언어 | 안내 | 이런 사람에게 |
|---|---|---|
| C | [c/README.md](c/README.md) | 책의 코드를 그대로 따라가는 모든 독자 |
| 파이썬 | [python/README.md](python/README.md) | 파이썬을 먼저 배웠거나, 코딩 테스트를 파이썬으로 준비하는 독자 |
| C++ | [cpp/README.md](cpp/README.md) | C로 원리를 익힌 뒤 STL로 코딩 테스트를 준비하려는 독자 |
| 자바 | [java/README.md](java/README.md) | 학교나 회사에서 자바를 먼저 배운 독자 |

## 주제별 파일

### 1부. 기초 문법 (01~10)

변수와 조건문, 반복문처럼 어떤 코드를 읽든 먼저 알아야 하는 문법입니다. 책을 읽기 전에 한 번 훑어 두면 좋습니다.

| 번호 | 주제 | 자료구조와 알고리즘에서 쓰이는 곳 | C | Python | C++ | Java |
|---|---|---|---|---|---|---|
| 01 | 변수와 자료형 | 합계가 int 범위를 넘을 때, 실수 비교 | [01_variable.c](c/01_variable.c) | [01_variable.py](python/01_variable.py) | [01_variable.cpp](cpp/01_variable.cpp) | [Ex01Variable.java](java/Ex01Variable.java) |
| 02 | 연산자 | 원형 큐의 나머지 연산, 이진 탐색의 가운데 위치 | [02_operator.c](c/02_operator.c) | [02_operator.py](python/02_operator.py) | [02_operator.cpp](cpp/02_operator.cpp) | [Ex02Operator.java](java/Ex02Operator.java) |
| 03 | 조건문 | 스택이 가득 찼는지, 비었는지 검사 | [03_condition.c](c/03_condition.c) | [03_condition.py](python/03_condition.py) | [03_condition.cpp](cpp/03_condition.cpp) | [Ex03Condition.java](java/Ex03Condition.java) |
| 04 | 반복문 | 선형 탐색, 반복 횟수로 시간 복잡도 세기 | [04_loop.c](c/04_loop.c) | [04_loop.py](python/04_loop.py) | [04_loop.cpp](cpp/04_loop.cpp) | [Ex04Loop.java](java/Ex04Loop.java) |
| 05 | 입력과 출력 | 코딩 테스트 입력 읽기, 결과 출력 형식 | [05_input_output.c](c/05_input_output.c) | [05_input_output.py](python/05_input_output.py) | [05_input_output.cpp](cpp/05_input_output.cpp) | [Ex05InputOutput.java](java/Ex05InputOutput.java) |
| 06 | 함수 기초 | push, pop처럼 연산을 함수로 나누기 | [06_function.c](c/06_function.c) | [06_function.py](python/06_function.py) | [06_function.cpp](cpp/06_function.cpp) | [Ex06Function.java](java/Ex06Function.java) |
| 07 | 배열 | 스택, 큐, 힙, 해시 테이블의 저장 공간 | [07_array.c](c/07_array.c) | [07_array.py](python/07_array.py) | [07_array.cpp](cpp/07_array.cpp) | [Ex07Array.java](java/Ex07Array.java) |
| 08 | 2차원 배열과 격자 | 미로 찾기 지도, 인접 행렬, 동적 계획법 표 | [08_array_2d.c](c/08_array_2d.c) | [08_array_2d.py](python/08_array_2d.py) | [08_array_2d.cpp](cpp/08_array_2d.cpp) | [Ex08Array2D.java](java/Ex08Array2D.java) |
| 09 | 문자열 | 회문 검사, 문자열 비교와 정렬 | [09_string.c](c/09_string.c) | [09_string.py](python/09_string.py) | [09_string.cpp](cpp/09_string.cpp) | [Ex09String.java](java/Ex09String.java) |
| 10 | 문자와 아스키 코드 | 글자 빈도 세기, 문자를 인덱스로 바꾸기 | [10_char_ascii.c](c/10_char_ascii.c) | [10_char_ascii.py](python/10_char_ascii.py) | [10_char_ascii.cpp](cpp/10_char_ascii.cpp) | [Ex10CharAscii.java](java/Ex10CharAscii.java) |

### 2부. 자료구조를 만드는 문법 (11~17)

노드를 만들고 잇고 해제하는 데 쓰는 문법입니다. 연결 리스트, 트리, 그래프를 다루는 장을 읽을 때 함께 봅니다.

| 번호 | 주제 | 자료구조와 알고리즘에서 쓰이는 곳 | C | Python | C++ | Java |
|---|---|---|---|---|---|---|
| 11 | 포인터와 참조 | 연결 리스트와 트리에서 노드를 잇는 방법 | [11_pointer.c](c/11_pointer.c) | [11_pointer.py](python/11_pointer.py) | [11_pointer.cpp](cpp/11_pointer.cpp) | [Ex11Pointer.java](java/Ex11Pointer.java) |
| 12 | 함수와 인자 전달 | 노드를 넣고 빼는 함수, 정렬의 swap | [12_argument_passing.c](c/12_argument_passing.c) | [12_argument_passing.py](python/12_argument_passing.py) | [12_argument_passing.cpp](cpp/12_argument_passing.cpp) | [Ex12ArgumentPassing.java](java/Ex12ArgumentPassing.java) |
| 13 | 구조체와 클래스 | 노드 정의 | [13_struct.c](c/13_struct.c) | [13_struct.py](python/13_struct.py) | [13_struct.cpp](cpp/13_struct.cpp) | [Ex13Struct.java](java/Ex13Struct.java) |
| 14 | 동적 메모리 할당 | 실행 중에 노드를 만들고 해제하기 | [14_dynamic_memory.c](c/14_dynamic_memory.c) | [14_dynamic_memory.py](python/14_dynamic_memory.py) | [14_dynamic_memory.cpp](cpp/14_dynamic_memory.cpp) | [Ex14DynamicMemory.java](java/Ex14DynamicMemory.java) |
| 15 | 동적 배열 | 크기가 늘어나는 스택, 큐, 리스트 | [15_dynamic_array.c](c/15_dynamic_array.c) | [15_dynamic_array.py](python/15_dynamic_array.py) | [15_dynamic_array.cpp](cpp/15_dynamic_array.cpp) | [Ex15DynamicArray.java](java/Ex15DynamicArray.java) |
| 16 | 재귀 호출 | 트리 순회, 분할 정복, 깊이 우선 탐색 | [16_recursion.c](c/16_recursion.c) | [16_recursion.py](python/16_recursion.py) | [16_recursion.cpp](cpp/16_recursion.cpp) | [Ex16Recursion.java](java/Ex16Recursion.java) |
| 17 | 비교 함수와 정렬 | 정렬, 우선순위 큐의 순서 기준 | [17_compare_sort.c](c/17_compare_sort.c) | [17_compare_sort.py](python/17_compare_sort.py) | [17_compare_sort.cpp](cpp/17_compare_sort.cpp) | [Ex17CompareSort.java](java/Ex17CompareSort.java) |

### 3부. 알고리즘을 위한 도구 (18~24)

알고리즘 문제를 풀고, 내가 짠 코드(또는 AI가 짠 코드)를 검증할 때 쓰는 문법과 라이브러리입니다.

| 번호 | 주제 | 자료구조와 알고리즘에서 쓰이는 곳 | C | Python | C++ | Java |
|---|---|---|---|---|---|---|
| 18 | 비트 연산 | 부분 집합 완전 탐색, 상태를 정수 하나에 담기 | [18_bit_operation.c](c/18_bit_operation.c) | [18_bit_operation.py](python/18_bit_operation.py) | [18_bit_operation.cpp](cpp/18_bit_operation.cpp) | [Ex18BitOperation.java](java/Ex18BitOperation.java) |
| 19 | 상수와 열거형 | 자료구조의 최대 크기, 시뮬레이션의 방향 | [19_constant_enum.c](c/19_constant_enum.c) | [19_constant_enum.py](python/19_constant_enum.py) | [19_constant_enum.cpp](cpp/19_constant_enum.cpp) | [Ex19ConstantEnum.java](java/Ex19ConstantEnum.java) |
| 20 | 제네릭 | 어떤 자료형이든 담는 스택과 큐 | [20_generic.c](c/20_generic.c) | [20_generic.py](python/20_generic.py) | [20_generic.cpp](cpp/20_generic.cpp) | [Ex20Generic.java](java/Ex20Generic.java) |
| 21 | 반복자와 순회 | 자료구조의 모든 원소를 같은 방식으로 돌기, 순회하며 지우기 | [21_iterator.c](c/21_iterator.c) | [21_iterator.py](python/21_iterator.py) | [21_iterator.cpp](cpp/21_iterator.cpp) | [Ex21Iterator.java](java/Ex21Iterator.java) |
| 22 | 오류 처리와 assert | 빈 스택에서 꺼낼 때, 구현 중 가정 확인 | [22_error_handling.c](c/22_error_handling.c) | [22_error_handling.py](python/22_error_handling.py) | [22_error_handling.cpp](cpp/22_error_handling.cpp) | [Ex22ErrorHandling.java](java/Ex22ErrorHandling.java) |
| 23 | 시간 측정과 난수 | 시간 복잡도를 숫자로 확인, 무작위 입력으로 코드 검증 | [23_time_random.c](c/23_time_random.c) | [23_time_random.py](python/23_time_random.py) | [23_time_random.cpp](cpp/23_time_random.cpp) | [Ex23TimeRandom.java](java/Ex23TimeRandom.java) |
| 24 | 표준 라이브러리 자료구조 | 코딩 테스트에서 바로 쓰는 스택, 큐, 힙, 해시 맵 | [24_standard_library.c](c/24_standard_library.c) | [24_standard_library.py](python/24_standard_library.py) | [24_standard_library.cpp](cpp/24_standard_library.cpp) | [Ex24StandardLibrary.java](java/Ex24StandardLibrary.java) |

자바는 클래스 이름이 숫자로 시작할 수 없어서 파일 이름 앞에 Ex를 붙였습니다.

## 파일 읽는 법

모든 파일은 맨 위 주석에 지은이와 주제를, 맨 아래 주석에 입력과 예상 출력을 같은 형식으로 적어 두었습니다.

```text
맨 위   Author : 지은이
        Topic  : 주제 번호와 이 파일에서 다루는 내용

맨 아래 Input  : 코드가 사용하는 입력 (05번만 키보드 입력을 받고, 나머지는 코드 안에 정해 둔 값을 씁니다)
        Output : 실행했을 때 나오는 결과
```

맨 아래의 Output은 보지 않은 채 코드를 읽고 결과를 먼저 예측한 다음 실행해 보면, 내가 어디를 잘못 알고 있었는지 바로 드러납니다. 예측이 틀린 줄을 찾았는데 이유를 모르겠다면 그 줄을 [AI 문법 튜터 프롬프트](../prompts/syntax-tutor/01-explain-line.md)에 넣어 물어봅니다.

## 코드를 바꿔 보며 확인할 것

예제를 한 번 실행했다면 아래처럼 한 군데씩 바꿔서 다시 실행해 봅니다. 결과가 왜 그렇게 나오는지 설명할 수 있다면 그 문법은 제대로 익힌 것입니다.

| 파일 | 바꿀 곳 | 확인할 것 |
|---|---|---|
| [c/07_array.c](c/07_array.c) | 첫 번째 for 문의 조건 `i < n`을 `i <= n`으로 바꾸고, `-fsanitize=address -g`를 붙여 컴파일합니다. | 일반 컴파일에서는 그냥 실행되던 코드가 stack-buffer-overflow 오류와 줄 번호를 내며 멈춥니다. C가 범위를 검사하지 않는다는 말이 무슨 뜻인지 보입니다. |
| [c/14_dynamic_memory.c](c/14_dynamic_memory.c) | `free_list(head);` 줄을 지우고, 리눅스에서 `-fsanitize=address -g`를 붙여 컴파일합니다. | 프로그램이 끝날 때 노드 3개, 48바이트가 해제되지 않았다는 메모리 누수 보고가 나옵니다. |
| [c/16_recursion.c](c/16_recursion.c) | `targets` 배열에 40을 추가하고, `fib_memo(30)`을 `fib_memo(40)`으로 바꿉니다. | 실행하기 전에 fib(40)의 호출 횟수를 먼저 예측해 봅니다. 3억 번이 넘어서 실행이 눈에 띄게 느려지는데, fib_memo(40)은 79번이면 끝납니다. |
| [python/15_dynamic_array.py](python/15_dynamic_array.py) | `[1000, 10000]`을 `[10000, 20000]`으로 바꿉니다. | n이 2배가 되면 1칸씩 늘리는 쪽의 옮긴 횟수는 약 4배가 되고, 2배씩 늘리는 쪽은 약 2배가 됩니다. |
| [java/Ex11Pointer.java](java/Ex11Pointer.java) | 127과 128을 -128과 -129로 바꿉니다. | 미리 만들어 둔 Integer의 범위가 음수 쪽에서는 어디까지인지 확인합니다. |
| [python/21_iterator.py](python/21_iterator.py) | `data`를 처음 만드는 줄을 `data = [2, 2, 2, 2]`로 바꿉니다. | 순회하면서 remove로 짝수를 지우면 몇 개가 남는지 먼저 예측해 봅니다. 절반이 남는 이유를 인덱스로 설명할 수 있어야 합니다. |
| [cpp/24_standard_library.cpp](cpp/24_standard_library.cpp) | `scores.count("choi")`를 출력하는 줄을 `int unused = scores["choi"];` 아래로 옮깁니다. | count의 결과가 0에서 1로 바뀝니다. map에서 []로 읽기만 해도 원소가 생긴다는 것을 확인합니다. |

## 언어별로 무엇이 다른가

같은 자료구조라도 언어마다 적는 방법이 다른 이유는 대부분 "메모리를 누가 관리하는가"의 차이에서 옵니다. C는 프로그래머가 직접 받고 돌려주고, 파이썬과 자바는 언어가 대신 관리하며, C++은 둘 다 할 수 있습니다.

| 개념 | C | Python | C++ | Java |
|---|---|---|---|---|
| 정수의 크기 | `int` 4바이트, `long`은 운영체제마다 다름 | 제한 없음 | C와 같음 | `int` 4바이트, `long` 8바이트로 고정 |
| -7을 2로 나눈 몫과 나머지 | -3, -1 | -4, 1 (`//`, `%`) | -3, -1 | -3, -1 (`Math.floorMod`로 1) |
| 아무것도 가리키지 않는 값 | `NULL` | `None` | `nullptr` | `null` |
| 배열 길이 | 따로 변수에 저장 | `len(a)` | `v.size()` | `a.length` |
| 범위를 벗어난 인덱스 | 오류 없이 다른 메모리에 접근 | `IndexError` | `[]`는 검사 없이 접근, `at()`은 예외 | `ArrayIndexOutOfBoundsException` |
| 문자열 | `'\0'`으로 끝나는 문자 배열 | 바꿀 수 없는 `str` | 바꿀 수 있는 `string` | 바꿀 수 없는 `String`, 만들 때는 `StringBuilder` |
| 노드 정의 | 구조체와 포인터 | 클래스 | 구조체와 포인터 | 클래스 |
| 메모리 해제 | `free` | 자동 (참조 수 세기와 가비지 컬렉터) | `delete`, `delete[]` | 자동 (가비지 컬렉터) |
| 크기가 늘어나는 배열 | `realloc`으로 직접 구현 | `list` | `vector` | `ArrayList` |
| 큐 | 직접 구현 | `collections.deque` | `std::queue`, `std::deque` | `ArrayDeque` |
| 우선순위 큐의 기본 | 직접 구현 | 최소 힙 (`heapq`) | 최대 힙 (`priority_queue`) | 최소 힙 (`PriorityQueue`) |
| 해시 맵 | 직접 구현 | `dict` | `unordered_map` | `HashMap` |
| 인자 전달 | 값을 복사해서 전달, 주소를 넘기면 원본 수정 가능 | 객체를 가리키는 참조를 복사해서 전달 | 값, 포인터, 참조 중 선택 | 값을 복사해서 전달, 참조형은 참조를 복사해서 전달 |
| 정렬 비교 함수 | `qsort`, 음수·0·양수 반환 | `key` 함수 | `std::sort`, `bool` 반환 | `Comparator`, 음수·0·양수 반환 |
| 실패를 알리는 방법 | 반환값 | 예외 | 예외 또는 `optional` | 예외 또는 `null` |

## 실행 방법

| 언어 | 명령 | 필요한 버전 |
|---|---|---|
| C | `gcc -Wall -Wextra -o 07_array 07_array.c` 다음 `./07_array` | C99 이상 |
| Python | `python 07_array.py` | 파이썬 3.8 이상 |
| C++ | `g++ -std=c++17 -Wall -Wextra -o 07_array 07_array.cpp` 다음 `./07_array` | C++17 |
| Java | `java Ex07Array.java` | 자바 11 이상 (컴파일 없이 바로 실행) |

05번(입력과 출력)은 실행하면 입력을 기다립니다. 파일 맨 아래 Input에 적힌 세 줄을 그대로 입력하거나, 그 세 줄을 `input.txt`로 저장한 뒤 `./05_input_output < input.txt`처럼 파일로 넘기면 Output과 같은 결과가 나옵니다.

C와 C++ 예제는 모두 `-Wall -Wextra -pedantic`에서 경고 없이 컴파일되고, 메모리 오류를 찾아 주는 AddressSanitizer를 켠 상태로도 오류 없이 실행되는 것을 확인했습니다. 직접 확인하려면 컴파일할 때 `-fsanitize=address -g`를 덧붙입니다.

### 윈도우에서 한글이 깨질 때

- 명령 프롬프트나 PowerShell에서 출력이 깨지면 `chcp 65001`을 먼저 실행해 콘솔을 UTF-8로 바꾼 뒤 프로그램을 실행합니다.
- 비주얼 스튜디오에서는 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다. 이 옵션이 없으면 UTF-8로 저장된 소스의 한글을 CP949로 읽어서 경고가 나거나 출력이 깨집니다.
- 자바 17 이하에서는 소스를 UTF-8로 읽지 않아 컴파일 오류가 날 수 있습니다. 이때는 `javac -encoding UTF-8 Ex07Array.java`로 컴파일한 뒤 `java Ex07Array`로 실행합니다. 자바 18부터는 UTF-8이 기본이라 이 문제가 없습니다.
