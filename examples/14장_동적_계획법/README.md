# 14장 동적 계획법 예제

책 14장 본문에 나오는 완성 코드 예제입니다. 이미 푼 부분 문제의 답을 저장해 두고 다시 쓰는 동적 계획법으로 계단 오르기, 최장 공통 부분 수열(LCS), 조약돌 놓기 문제를 풉니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| climb_stairs | 한 번에 1칸 또는 2칸씩 오를 때 n칸 계단을 오르는 방법의 수(메모이제이션) | [climb_stairs.c](climb_stairs.c) | [climb_stairs.cpp](climb_stairs.cpp) | [ClimbStairs.java](ClimbStairs.java) | [climb_stairs.py](climb_stairs.py) |
| lcs | 두 문자열 `ABCD`와 `AEBD`의 최장 공통 부분 수열 길이(메모이제이션) | [lcs.c](lcs.c) | [lcs.cpp](lcs.cpp) | [Lcs.java](Lcs.java) | [lcs.py](lcs.py) |
| pebble | 3×5 점수판에서 가로세로로 붙지 않게 조약돌을 놓아 얻는 최대 점수(열마다 dp 배열에 저장) | [pebble.c](pebble.c) | [pebble.cpp](pebble.cpp) | [Pebble.java](Pebble.java) | [pebble.py](pebble.py) |
| pebble_prev_curr | 같은 조약돌 문제를 직전 열(prev)과 현재 열(curr) 배열 두 개만으로 푸는 코드 | [pebble_prev_curr.c](pebble_prev_curr.c) | [pebble_prev_curr.cpp](pebble_prev_curr.cpp) | [PebblePrevCurr.java](PebblePrevCurr.java) | [pebble_prev_curr.py](pebble_prev_curr.py) |

`climb_stairs`는 표준 입력으로 계단 수를 받습니다. 같은 폴더의 `climb_stairs.in`에 원고의 입력 예시 3을 넣어 두었습니다. 실행 방법은 [examples/README.md](../README.md#입력을-받는-예제)에 있습니다.

## 다른 언어로 옮기면서 달라진 점

- **long long:** `climb_stairs`의 결과는 50칸이면 200억이 넘어서 32비트 `int`에 담기지 않습니다. C++는 C와 같은 `long long`, Java는 64비트인 `long`을 쓰고, Python은 정수 크기에 제한이 없어 따로 신경 쓰지 않습니다.

- **입력이 잘못되었을 때:** C의 `scanf(...) != 1` 검사는 C++에서 `!(cin >> n)`, Java에서 `Scanner.hasNextInt()`, Python에서 `int()` 변환이 실패하는 경우로 옮겼습니다. 네 언어 모두 안내 문장을 출력하고 종료 코드 1로 끝납니다.

- **max 함수:** `lcs.c`는 `max`를 직접 만들어 씁니다. C++는 `std::max`, Java는 `Math.max`, Python은 내장 `max`가 있어서 따로 만들지 않았습니다.

- **문자열:** C의 `const char x[]`와 `strlen`은 C++의 `string`과 `size()`, Java의 `String`과 `length()`, Python의 `str`과 `len()`으로 옮겼습니다.

## 코드를 확인하며 본 것

`climb_stairs.c`에 1부터 50까지 넣은 결과가 피보나치 수열로 따로 계산한 값과 모두 같았고, 0, 51, 숫자가 아닌 입력, 빈 입력에는 안내 문장을 출력하고 종료 코드 1로 끝났습니다.

`lcs.c`는 A, B, C로만 된 무작위 문자열 쌍 400개로 표를 채우는 방식의 LCS와 비교해 모두 같았습니다. 다만 문자열 길이가 `MAX_LEN`(100)보다 긴지 확인하지 않으므로, 더 긴 문자열을 넣으면 `dp` 배열 밖을 건드립니다.

`pebble.c`와 `pebble_prev_curr.c`는 0부터 9까지의 무작위 점수판 200개에서, 가능한 배치를 모두 나열해 구한 최대 점수와 같았습니다. 두 코드는 한 열에 조약돌을 하나도 놓지 않는 경우를 패턴에 넣지 않으므로 점수가 0 이상이라고 가정합니다. 점수에 음수가 섞인 판 100개 중에서는 70개 안팎이 빈 열을 허용한 최댓값과 달랐습니다.

`pebble_prev_curr.c`의 `curr[1]` 줄은 `best_score(prev[0], prev[2], prev[3], prev[0])`처럼 `prev[0]`을 두 번 넘기는데, 네 칸 중 하나가 겹칠 뿐 고르는 대상은 0, 2, 3번 패턴으로 `pebble.c`와 같습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
