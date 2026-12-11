# C 문법 예제

책의 모든 코드는 C로 되어 있습니다. 이 폴더는 책에서 따로 설명하지 않는 C 문법을, 자료구조와 알고리즘 코드를 읽고 쓰는 데 필요한 것 위주로 24개 파일에 모아 둔 곳입니다.

C를 처음 배운다면 01번부터 순서대로 읽습니다. 다른 언어를 먼저 배웠다면 그 언어 폴더의 같은 번호 파일을 옆에 띄워 두고 읽으면, 같은 일을 C에서는 어떻게 적는지가 바로 비교됩니다. 주제별로 네 언어 파일을 한눈에 보려면 상위 폴더의 [syntax/README.md](../README.md)를 봅니다.

## 실행 환경 준비

| 운영체제 | 준비 방법 | 확인 명령 |
|---|---|---|
| 윈도우 | 비주얼 스튜디오를 설치할 때 "C++를 사용한 데스크톱 개발"을 고르거나, WSL(윈도우 안에서 리눅스를 실행하는 기능)을 설치한 뒤 리눅스 방법을 따릅니다 | 비주얼 스튜디오는 "Developer Command Prompt"에서 `cl`, WSL은 `gcc --version` |
| macOS | 터미널에서 `xcode-select --install`을 실행해 명령줄 도구를 설치합니다. 이때 `gcc` 명령은 clang으로 연결됩니다 | `gcc --version` |
| 리눅스 (우분투) | `sudo apt install build-essential` | `gcc --version` |

메모리 오류 검사 도구(AddressSanitizer)를 쓰려면 리눅스, WSL, macOS가 편합니다. 윈도우의 MinGW gcc는 이 도구를 지원하지 않고, 비주얼 스튜디오에서는 `/fsanitize=address` 옵션으로 켭니다.

## 실행 방법

```text
gcc -Wall -Wextra -o 07_array 07_array.c
./07_array
```

`-Wall -Wextra`는 실수일 가능성이 높은 코드에 경고를 띄워 주는 옵션입니다. 경고는 오류가 아니라서 실행 파일은 만들어지지만, 이 폴더의 예제는 모두 경고 없이 컴파일되므로 경고가 나왔다면 코드를 고치다 생긴 실수일 가능성이 높습니다.

배열 범위를 넘거나 해제한 메모리를 다시 쓰는 실수를 실행 중에 잡아내려면 아래처럼 컴파일합니다. 문제가 생기면 그 자리에서 멈추고 몇 번째 줄인지 알려 줍니다.

```text
gcc -Wall -Wextra -g -fsanitize=address,undefined -o 07_array 07_array.c
./07_array
```

이 폴더의 24개 파일은 gcc 13(64비트 리눅스)에서 `-std=c11 -Wall -Wextra -pedantic`으로 경고 없이 컴파일되고, 위 검사 옵션을 켠 상태로도 오류 없이 실행되는 것을 확인했습니다. `-std=c99`로 컴파일해도 경고가 없습니다.

### 비주얼 스튜디오에서 실행할 때

- 05번처럼 scanf를 쓰는 코드에서 C4996 경고가 오류로 바뀌어 빌드가 멈출 수 있습니다. 비주얼 스튜디오는 SDL 검사가 켜진 프로젝트에서 이 경고를 오류로 다룹니다. 05번 파일은 맨 위에 `#define _CRT_SECURE_NO_WARNINGS`를 넣어 두어서 그대로 빌드됩니다.
- 한글이 깨지면 프로젝트 속성의 C/C++ > 명령줄 > 추가 옵션에 `/utf-8`을 넣습니다.

## 파일 목록

맨 아래 주석의 Output을 가린 채 코드를 읽고 결과를 먼저 예측한 다음 실행해 보면, 내가 어디를 잘못 알고 있었는지 바로 드러납니다.

| 번호 | 파일 | 다루는 내용 |
|---|---|---|
| 01 | [01_variable.c](01_variable.c) | 정수, 실수, 문자, 참거짓, 자료형의 크기와 범위, 형변환 |
| 02 | [02_operator.c](02_operator.c) | 나눗셈과 나머지, 증감 연산자, 단락 평가, 가운데 위치 구하기, 우선순위 |
| 03 | [03_condition.c](03_condition.c) | if와 else if, switch와 break, 삼항 연산자, 0이 아닌 값은 참 |
| 04 | [04_loop.c](04_loop.c) | for, while, do-while, break와 continue, 반복 횟수로 시간 복잡도 세기 |
| 05 | [05_input_output.c](05_input_output.c) | scanf와 반환값, 숫자 다음에 한 줄 읽기, printf 서식 |
| 06 | [06_function.c](06_function.c) | 정의와 반환값, 함수 원형, 지역 변수와 전역 변수, 변수가 보이는 범위, static 지역 변수 |
| 07 | [07_array.c](07_array.c) | 선언과 초기화, 순회, 함수에 넘기기, 중간에 끼워 넣는 비용 |
| 08 | [08_array_2d.c](08_array_2d.c) | 선언과 초기화, 행 우선 저장, 함수에 넘기기, 상하좌우 이웃과 범위 검사 |
| 09 | [09_string.c](09_string.c) | 널 문자로 끝나는 문자 배열, strlen과 sizeof, 복사와 비교, 이어 붙이기, 투 포인터로 뒤집기 |
| 10 | [10_char_ascii.c](10_char_ascii.c) | 문자는 정수, 문자로 계산하기, 알파벳 빈도 세기, ctype.h, 카이사르 암호 |
| 11 | [11_pointer.c](11_pointer.c) | 주소, 역참조, 포인터와 배열, NULL, 이중 포인터 |
| 12 | [12_argument_passing.c](12_argument_passing.c) | 값 전달, 주소 전달, 배열 전달, 포인터 자체 바꾸기 |
| 13 | [13_struct.c](13_struct.c) | 구조체 정의, typedef, 멤버 접근, 자기 참조 구조체 |
| 14 | [14_dynamic_memory.c](14_dynamic_memory.c) | malloc, calloc, free, 노드 만들고 해제하기 |
| 15 | [15_dynamic_array.c](15_dynamic_array.c) | realloc으로 크기 늘리기, 1칸씩 늘릴 때와 2배씩 늘릴 때의 비용 |
| 16 | [16_recursion.c](16_recursion.c) | 기저 조건, 호출 스택, 같은 계산을 반복하는 재귀와 메모이제이션 |
| 17 | [17_compare_sort.c](17_compare_sort.c) | 함수 포인터, qsort, 비교 함수 작성 규칙 |
| 18 | [18_bit_operation.c](18_bit_operation.c) | &, \|, ^, ~, 시프트, 짝홀과 2의 거듭제곱 판별, 특정 비트 다루기, 부분 집합 나열 |
| 19 | [19_constant_enum.c](19_constant_enum.c) | #define과 const, 매크로의 괄호 함정, enum으로 방향 다루기, 방향 회전 시뮬레이션 |
| 20 | [20_generic.c](20_generic.c) | void 포인터와 원소 크기, 비교 함수로 최댓값 찾기, 자료형 검사가 사라지는 위험 |
| 21 | [21_iterator.c](21_iterator.c) | 인덱스와 포인터로 순회, 끝 바로 다음 위치, 연결 리스트 순회, 순회하며 지우기 |
| 22 | [22_error_handling.c](22_error_handling.c) | 반환값으로 실패 알리기, 결과는 포인터로 돌려받기, assert로 가정 확인하기 |
| 23 | [23_time_random.c](23_time_random.c) | srand와 rand, 씨앗 값, clock으로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기 |
| 24 | [24_standard_library.c](24_standard_library.c) | C에는 없는 것, qsort와 bsearch, 배열로 바로 쓰는 스택과 큐 |

05번만 키보드 입력을 받습니다. 파일 맨 아래 Input에 적힌 세 줄을 그대로 입력하거나, 그 세 줄을 `input.txt`로 저장한 뒤 `./05_input_output < input.txt`로 실행합니다.

## C로 자료구조를 공부할 때 자주 막히는 곳

다른 언어에서는 언어가 대신 해 주던 일을 C에서는 직접 해야 해서 생기는 문제가 대부분입니다.

| 막히는 곳 | 무슨 일이 생기는가 | 볼 파일 |
|---|---|---|
| 배열 범위 검사가 없음 | `arr[n]`처럼 범위를 넘어 읽고 써도 오류 없이 실행되고, 다른 변수의 값이 바뀌거나 한참 뒤에 멈춥니다 | 07 |
| 문자열 끝의 `'\0'` | `char s[5]`에는 글자를 4개까지만 담을 수 있습니다. `'\0'` 자리를 빼먹으면 strlen과 printf가 문자열 끝을 지나쳐 읽습니다 | 09 |
| 함수 인자는 값으로 복사됨 | 함수 안에서 매개변수를 바꿔도 호출한 쪽은 그대로입니다. 연결 리스트의 head를 함수 안에서 바꾸려면 `Node **`를 넘겨야 합니다 | 12 |
| malloc과 free의 짝 | free하지 않은 노드는 프로그램이 끝날 때까지 남고(메모리 누수), free한 노드를 다시 읽으면 정의되지 않은 동작입니다 | 14 |
| realloc 실패 | 실패하면 NULL을 돌려주고 원래 공간은 그대로 남습니다. `p = realloc(p, ...)`로 받으면 실패할 때 원래 주소를 잃습니다 | 15 |
| `long`의 크기 | 윈도우에서는 4바이트, 64비트 리눅스와 macOS에서는 8바이트입니다. 큰 값은 운영체제와 상관없이 8바이트인 `long long`에 담습니다 | 01, 15 |
| qsort 비교 함수의 뺄셈 | `return a - b;`는 값이 크면 오버플로가 나서 순서가 틀립니다 | 17 |
| 매크로의 괄호 | `#define SQUARE(x) x * x`에 `1 + 2`를 넣으면 `1 + 2 * 1 + 2`로 펼쳐집니다 | 19 |
| void 포인터 | 어떤 자료형이든 담을 수 있는 대신, 컴파일러가 자료형을 검사해 주지 않습니다 | 20 |

## 책의 자료구조와 C 표준 라이브러리

C 표준 라이브러리에는 스택, 큐, 해시 테이블 같은 자료구조가 들어 있지 않습니다. 그래서 책에서 이것들을 직접 구현하며 원리를 배우는 것이고, 코딩 테스트를 C로 볼 때도 필요한 자료구조를 직접 짜야 합니다. 표준 라이브러리에서 바로 쓸 수 있는 것은 아래 정도입니다.

| 필요한 것 | C에서 쓰는 방법 | 볼 파일 |
|---|---|---|
| 정렬 | `qsort` (stdlib.h) | 17, 24 |
| 정렬된 배열에서 찾기 | `bsearch` (stdlib.h) | 24 |
| 스택과 큐 | 배열과 top, front, rear 변수로 직접 구현 | 24 |
| 크기가 늘어나는 배열 | `realloc`으로 직접 구현 | 15 |
| 연결 리스트, 트리 | 구조체와 malloc으로 직접 구현 | 13, 14 |
| 메모리 채우기와 복사 | `memset`, `memcpy` (string.h). memset은 바이트 단위로 채웁니다 | [문법 튜터 15](../../prompts/syntax-tutor/15-library-function.md) |

## AI 프롬프트와 함께 쓰기

| 이럴 때 | 쓸 프롬프트 |
|---|---|
| 예제의 한 줄이 이해되지 않을 때 | [문법 튜터 1. 막힌 줄 설명받기](../../prompts/syntax-tutor/01-explain-line.md) |
| 코드를 고치다 컴파일 오류가 났을 때 | [문법 튜터 2. 오류 메시지 해석하기](../../prompts/syntax-tutor/02-read-error.md) |
| 실행 중에 Segmentation fault로 멈출 때 | [문법 튜터 5. 실행 중에 멈춘 프로그램 원인 찾기](../../prompts/syntax-tutor/05-runtime-crash.md) |
| `Node **head`, `int (*cmp)(...)` 같은 선언이 읽히지 않을 때 | [문법 튜터 6. 복잡한 선언 읽기](../../prompts/syntax-tutor/06-read-declaration.md) |
| 내 컴퓨터와 채점 사이트의 결과가 다를 때 | [문법 튜터 13. 컴퓨터마다 결과가 다른 코드 이해하기](../../prompts/syntax-tutor/13-undefined-behavior.md) |
| 포인터와 malloc이 메모리를 어떻게 바꾸는지 보고 싶을 때 | [시뮬레이션 2. 메모리 따라가기](../../prompts/ds-simulator/02-memory-trace.md) |
