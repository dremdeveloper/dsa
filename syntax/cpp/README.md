# C++ 문법 예제

책의 C 코드와 같은 내용을 C++로 옮긴 문법 예제 24개입니다. C++은 C 문법을 거의 그대로 쓸 수 있으면서, 스택, 큐, 힙, 해시 맵 같은 자료구조를 표준 라이브러리(STL)로 바로 쓸 수 있습니다. 그래서 책에서 C로 원리를 익힌 뒤 코딩 테스트는 C++로 준비하는 사람이 많습니다.

이 폴더의 예제는 두 가지를 함께 보여 줍니다. 하나는 C의 포인터와 malloc이 C++에서 참조와 new, vector로 어떻게 바뀌는지이고, 다른 하나는 STL을 쓸 때 자주 하는 실수입니다. 주제별로 네 언어 파일을 한눈에 보려면 상위 폴더의 [syntax/README.md](../README.md)를 봅니다.

## 실행 환경 준비

| 운영체제 | 준비 방법 | 확인 명령 |
|---|---|---|
| 윈도우 | 비주얼 스튜디오를 설치할 때 "C++를 사용한 데스크톱 개발"을 고르거나, WSL(윈도우 안에서 리눅스를 실행하는 기능)을 설치한 뒤 리눅스 방법을 따릅니다 | 비주얼 스튜디오는 "Developer Command Prompt"에서 `cl`, WSL은 `g++ --version` |
| macOS | 터미널에서 `xcode-select --install`을 실행해 명령줄 도구를 설치합니다. 이때 `g++` 명령은 clang++로 연결됩니다 | `g++ --version` |
| 리눅스 (우분투) | `sudo apt install build-essential` | `g++ --version` |

예제는 C++17 표준으로 컴파일합니다. 실제로 쓰는 C++17 기능은 조건문 안의 변수 선언(03번)과 `std::optional`(22번) 정도라서, 비주얼 스튜디오 2019 이후나 gcc 8 이후처럼 몇 년 안에 나온 컴파일러면 충분합니다. 다만 비주얼 스튜디오는 기본 설정이 C++14라서, 프로젝트 속성의 C/C++ > 언어 > C++ 언어 표준을 "ISO C++17 표준" 이상으로 바꿔야 합니다.

## 실행 방법

```text
g++ -std=c++17 -Wall -Wextra -o 07_array 07_array.cpp
./07_array
```

배열 범위를 넘거나, vector가 재할당된 뒤에 예전 주소를 쓰는 실수를 실행 중에 잡아내려면 아래처럼 컴파일합니다.

```text
g++ -std=c++17 -Wall -Wextra -g -fsanitize=address,undefined -o 07_array 07_array.cpp
./07_array
```

이 폴더의 24개 파일은 g++ 13(64비트 리눅스)에서 `-std=c++17 -Wall -Wextra -pedantic`으로 경고 없이 컴파일되고, 위 검사 옵션을 켠 상태로도 오류 없이 실행되는 것을 확인했습니다. 23번의 난수는 C++ 표준 라이브러리 구현마다 다르게 나올 수 있어서, 비주얼 스튜디오에서는 Output과 다른 숫자가 나올 수 있습니다.

비주얼 스튜디오에서 한글이 깨지면 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다.

## 파일 목록

맨 아래 주석의 Output을 가린 채 코드를 읽고 결과를 먼저 예측한 다음 실행해 보면, 내가 어디를 잘못 알고 있었는지 바로 드러납니다.

| 번호 | 파일 | 다루는 내용 |
|---|---|---|
| 01 | [01_variable.cpp](01_variable.cpp) | 기본 자료형, bool과 string, auto, 자료형의 범위, 실수 오차, static_cast |
| 02 | [02_operator.cpp](02_operator.cpp) | 나눗셈과 나머지, 증감 연산자, 단락 평가, 가운데 위치 구하기, min과 max |
| 03 | [03_condition.cpp](03_condition.cpp) | if와 else if, switch와 break, 삼항 연산자, 조건 안에서 변수 선언하기 |
| 04 | [04_loop.cpp](04_loop.cpp) | for와 범위 기반 for, while, break와 continue, size_t로 거꾸로 돌 때의 함정, 반복 횟수 세기 |
| 05 | [05_input_output.cpp](05_input_output.cpp) | cin과 cout, 빠른 입출력 설정, 숫자 다음에 getline, 출력 서식, endl과 '\n' |
| 06 | [06_function.cpp](06_function.cpp) | 정의와 반환값, 함수 원형, 오버로딩, 기본 인자, static 지역 변수 |
| 07 | [07_array.cpp](07_array.cpp) | C 배열, std::array, at()으로 범위 검사, vector 중간에 끼워 넣는 비용 |
| 08 | [08_array_2d.cpp](08_array_2d.cpp) | vector<vector<int>>, 행마다 따로 잡히는 메모리, 상하좌우 이웃과 범위 검사 |
| 09 | [09_string.cpp](09_string.cpp) | std::string, 글자 바꾸기, substr과 find, 비교, 뒤집기, 숫자와 문자열 변환 |
| 10 | [10_char_ascii.cpp](10_char_ascii.cpp) | char는 정수, 문자로 계산하기, 알파벳 빈도 세기, cctype, 카이사르 암호 |
| 11 | [11_pointer.cpp](11_pointer.cpp) | 포인터, 참조(&), nullptr, 포인터와 참조의 차이 |
| 12 | [12_argument_passing.cpp](12_argument_passing.cpp) | 값 전달, 포인터 전달, 참조 전달, const 참조, 포인터의 참조 |
| 13 | [13_struct.cpp](13_struct.cpp) | 생성자, 멤버 함수, struct와 class의 차이, 노드 구조체 |
| 14 | [14_dynamic_memory.cpp](14_dynamic_memory.cpp) | new와 delete, new[]와 delete[], 값 초기화, unique_ptr |
| 15 | [15_dynamic_array.cpp](15_dynamic_array.cpp) | vector의 size와 capacity, 재할당, reserve, 재할당 후 포인터 무효화 |
| 16 | [16_recursion.cpp](16_recursion.cpp) | 기저 조건, 호출 스택, 메모이제이션, 큰 자료를 참조로 넘기는 재귀 |
| 17 | [17_compare_sort.cpp](17_compare_sort.cpp) | std::sort, 비교 함수, 람다, 엄격한 비교 규칙, stable_sort |
| 18 | [18_bit_operation.cpp](18_bit_operation.cpp) | &, \|, ^, ~, 시프트, bitset으로 2진수 보기, 비트 기술, 부분 집합 나열 |
| 19 | [19_constant_enum.cpp](19_constant_enum.cpp) | const와 constexpr, enum class, static_cast, 방향 회전 시뮬레이션 |
| 20 | [20_generic.cpp](20_generic.cpp) | 함수 템플릿, 클래스 템플릿으로 만든 스택, 자료형 검사는 컴파일할 때 |
| 21 | [21_iterator.cpp](21_iterator.cpp) | begin과 end, find가 돌려주는 end, 거꾸로 순회, 순회하며 지우기, vector와 list의 같은 순회 |
| 22 | [22_error_handling.cpp](22_error_handling.cpp) | throw와 try-catch, 표준 예외 클래스, optional로 값이 없음을 알리기, assert |
| 23 | [23_time_random.cpp](23_time_random.cpp) | mt19937과 분포, 씨앗 값, chrono로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기 |
| 24 | [24_standard_library.cpp](24_standard_library.cpp) | stack, queue, priority_queue, map과 unordered_map, set, lower_bound |

05번만 키보드 입력을 받습니다. 파일 맨 아래 Input에 적힌 세 줄을 그대로 입력하거나, 그 세 줄을 `input.txt`로 저장한 뒤 `./05_input_output < input.txt`로 실행합니다.

## C++로 자료구조를 공부할 때 자주 막히는 곳

C에서 하던 실수에 더해, STL이 대신 해 주는 일의 규칙을 몰라서 생기는 문제가 많습니다.

| 막히는 곳 | 무슨 일이 생기는가 | 볼 파일 |
|---|---|---|
| `v[i]`는 범위를 검사하지 않음 | C 배열처럼 범위를 넘어도 오류 없이 다른 메모리를 읽습니다. 범위를 검사하려면 `v.at(i)`를 씁니다 | 07 |
| `size_t`로 거꾸로 도는 반복문 | `for (size_t i = v.size() - 1; i >= 0; i--)`는 i가 0보다 작아질 수 없어서 끝나지 않고 배열 밖을 읽습니다 | 04 |
| vector가 커지면 주소가 바뀜 | 원소를 넣다가 공간이 모자라 재할당되면, 전에 받아 둔 포인터와 반복자는 쓸 수 없게 됩니다 | 15 |
| 순회하면서 `erase` | 지운 위치의 반복자는 쓸 수 없습니다. `it = v.erase(it);`처럼 erase가 돌려주는 반복자로 이어 갑니다 | 21 |
| `map[key]`로 읽기만 해도 원소가 생김 | 없는 키를 `[]`로 읽으면 기본값으로 원소를 만들어 넣습니다. 있는지 확인만 하려면 `count`나 `find`를 씁니다 | 24 |
| `priority_queue`의 기본은 최대 힙 | 파이썬 heapq, 자바 PriorityQueue와 반대입니다. 최소 힙은 `priority_queue<int, vector<int>, greater<int>>`로 만듭니다 | 24 |
| 비교 함수에 `<=` 쓰기 | `std::sort`의 비교 함수는 같은 두 값에 false를 돌려줘야 합니다. `<=`를 쓰면 정의되지 않은 동작이 되어 멈추거나 결과가 틀릴 수 있습니다 | 17 |
| vector를 값으로 넘기기 | 함수에 `vector<int> v`로 넘기면 호출할 때마다 전체가 복사됩니다. 읽기만 하면 `const vector<int> &v`로 받습니다. 재귀에서는 이 차이가 특히 큽니다 | 12, 16 |
| `endl`을 반복문 안에서 쓰기 | 줄을 바꿀 때마다 출력 버퍼를 비워서 느려집니다. 줄바꿈만 필요하면 `'\n'`을 씁니다 | 05 |
| `new`와 `delete[]`의 짝 | `new[]`로 만든 배열은 `delete[]`로 지워야 합니다. 짝을 맞추기 어렵다면 vector나 unique_ptr을 씁니다 | 14 |

## 책의 자료구조와 C++ 표준 라이브러리

| 책에서 만드는 것 | C++에서 바로 쓰는 것 | 연산 비용 | 볼 파일 |
|---|---|---|---|
| 동적 배열 | `vector` | 맨 뒤 넣기 O(1)(평균), 중간 넣기 O(n) | 15 |
| 스택 | `stack` (또는 vector의 push_back, pop_back) | O(1) | 24 |
| 큐, 덱 | `queue`, `deque` | 양쪽 끝 넣기와 빼기 O(1) | 24 |
| 연결 리스트 | `list` | 위치를 알면 넣기와 지우기 O(1) | 21 |
| 우선순위 큐 (힙) | `priority_queue` (최대 힙) | 넣기와 빼기 O(log n) | 24 |
| 해시 테이블 | `unordered_map`, `unordered_set` | 평균 O(1) | 24 |
| 이진 탐색 트리 | `map`, `set` (보통 레드-블랙 트리로 구현) | O(log n), 키 순서대로 순회 | 24 |
| 정렬 | `sort`, `stable_sort` | O(n log n) | 17 |
| 이진 탐색 | `lower_bound`, `upper_bound`, `binary_search` | O(log n) | 24 |

## AI 프롬프트와 함께 쓰기

| 이럴 때 | 쓸 프롬프트 |
|---|---|
| 책의 C 코드를 C++로 옮기며 차이를 보고 싶을 때 | [문법 튜터 3. 아는 언어와 나란히 놓고 읽기](../../prompts/syntax-tutor/03-compare-language.md)에서 옮길 언어를 C++로 |
| `Node **`와 `Node *&`처럼 비슷한 두 문법이 헷갈릴 때 | [문법 튜터 7. 헷갈리는 두 문법 구별하기](../../prompts/syntax-tutor/07-confusing-pair.md) |
| STL 함수의 반환값이나 실패할 때의 동작이 궁금할 때 | [문법 튜터 15. 표준 라이브러리 함수 설명서 읽기](../../prompts/syntax-tutor/15-library-function.md)에서 C 대신 C++로 |
| 코딩 테스트 문제의 입력을 읽는 코드가 막힐 때 | [문법 튜터 14. 문제의 입력 형식대로 읽는 코드 만들기](../../prompts/syntax-tutor/14-input-format.md)에서 C 대신 C++로 |
