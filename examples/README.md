# 책 예제 코드

책 본문에 나오는 완성 코드 예제를 장별로 모았습니다. 본문 중간에 설명용으로 나오는 코드 조각은 빼고, `main` 함수까지 있어서 그대로 컴파일하고 실행할 수 있는 코드만 골랐습니다.

예제 하나는 네 가지 언어 파일로 되어 있습니다.

- **`.c`:** 원고 코드를 그대로 옮긴 파일입니다. 책에 실린 코드와 같습니다.
- **`.cpp`, `.java`, `.py`:** 같은 일을 하는 C++, Java, Python 코드입니다. C 코드와 줄 단위로 맞춰 볼 수 있도록 함수 이름과 ❶ 같은 번호 주석을 그대로 두었습니다.

Java 파일 이름은 클래스 이름 규칙을 따라 단어 첫 글자를 대문자로 씁니다. 예를 들어 `array_sum.c`의 Java 버전은 `ArraySum.java`입니다.

C로 자료구조를 공부하다가 같은 코드가 다른 언어에서는 어떻게 생기는지 궁금할 때 봅니다. 포인터나 `free`처럼 다른 언어에 없는 문법은 그 언어에서 쓰는 방법으로 바꾸고, 무엇을 바꿨는지 파일 맨 위 주석과 각 장 README에 적어 두었습니다.

## 장별 목록

| 장 | 주제 | C 파일 수 | 폴더 |
|---|---|---|---|
| 02장 | 자료구조를 위한 C언어 문법 | 12 | [02장_자료구조를_위한_C언어_문법](02장_자료구조를_위한_C언어_문법/) |
| 03장 | 배열의 활용 | 6 | [03장_배열의_활용](03장_배열의_활용/) |
| 04장 | 연결 리스트 | 3 | [04장_연결_리스트](04장_연결_리스트/) |
| 05장 | 스택 | 2 | [05장_스택](05장_스택/) |
| 06장 | 큐 | 4 | [06장_큐](06장_큐/) |
| 07장 | 트리 | 5 | [07장_트리](07장_트리/) |
| 08장 | 우선순위 큐와 힙 | 2 | [08장_우선순위_큐와_힙](08장_우선순위_큐와_힙/) |
| 09장 | 정렬 | 8 | [09장_정렬](09장_정렬/) |
| 10장 | 그래프 | 4 | [10장_그래프](10장_그래프/) |
| 11장 | 최단 경로 | 3 | [11장_최단_경로](11장_최단_경로/) |
| 12장 | 백트래킹 | 2 | [12장_백트래킹](12장_백트래킹/) |

각 장 폴더의 README에 예제마다 무엇을 보여 주는지, 다른 언어로 옮기면서 달라진 점, 원고 코드를 실행해 보며 확인한 내용을 적었습니다.

## 실행하기

예제는 C99, C++17, Java 11, Python 3.8 이상에서 실행됩니다. 아래 명령은 `array_sum` 예제를 예로 든 것이니, 파일 이름만 바꿔서 씁니다.

```bash
# C
gcc -std=c99 -Wall -Wextra -o array_sum array_sum.c
./array_sum

# C++
g++ -std=c++17 -Wall -Wextra -o array_sum array_sum.cpp
./array_sum

# Java
javac -encoding UTF-8 ArraySum.java
java ArraySum

# Python
python3 array_sum.py
```

`javac`의 `-encoding UTF-8`은 소스 파일의 한글 주석을 UTF-8로 읽으라는 옵션입니다. Windows에서 Java 17 이하를 쓰면 이 옵션이 없을 때 한글 주석 때문에 컴파일 오류가 납니다. 실행 결과의 한글이 `?`로 깨져 보이면 `java -Dfile.encoding=UTF-8 -Dstdout.encoding=UTF-8 ArraySum`처럼 출력 인코딩을 지정합니다.

Windows에서는 `./array_sum` 대신 `array_sum.exe`를, `python3` 대신 `python`이나 `py`를 씁니다.

### 입력을 받는 예제

11장의 `bellman_ford`, `dijkstra`, `floyd_warshall`과 14장의 `climb_stairs`는 실행하면 키보드 입력을 기다립니다. 원고 실행 결과에 쓰인 입력을 같은 이름의 `.in` 파일로 넣어 두었으니, 직접 치는 대신 파일을 넘기면 됩니다.

```bash
./dijkstra < dijkstra.in
java Dijkstra < dijkstra.in
python3 dijkstra.py < dijkstra.in
```

Windows PowerShell에서는 `<`를 쓸 수 없어서 `Get-Content dijkstra.in | .\dijkstra.exe`처럼 씁니다.

### 08장 priority_queue.c

`priority_queue.c`는 혼자서는 컴파일되지 않습니다. `max_heap.c`에 있는 힙 함수를 그대로 쓰기 때문에, 두 파일을 이어 붙인 한 파일로 컴파일합니다.

```bash
cat max_heap.c priority_queue.c > priority_queue_all.c
gcc -std=c99 -Wall -Wextra -o priority_queue priority_queue_all.c
./priority_queue
```

Windows 명령 프롬프트에서는 `cat` 대신 `type max_heap.c priority_queue.c > priority_queue_all.c`를 씁니다. C++, Java, Python 버전은 힙 함수까지 한 파일에 들어 있어서 따로 붙일 필요가 없습니다.

## 확인한 방법

원고 코드는 `gcc -std=c99 -Wall -Wextra -pedantic`으로 컴파일하고, 메모리를 잘못 쓰면 알려 주는 AddressSanitizer와 UndefinedBehaviorSanitizer를 켠 채 실행했습니다. 그 출력을 원고의 실행 결과와 비교했습니다.

C++ 코드는 `g++ -std=c++17 -Wall -Wextra -pedantic -Werror`에 같은 검사 도구를 켜서, Java 코드는 `javac --release 11 -Xlint:all -Werror`로, Python 코드는 `python3`로 실행했습니다. 세 언어의 출력은 C 원본의 출력과 한 줄씩 비교했습니다.

출력이 C와 일부러 다른 예제는 메모리 주소나 `sizeof`처럼 그 언어에 없는 것을 출력하는 경우뿐이고, 각 장 README의 "다른 언어로 옮기면서 달라진 점"에 적었습니다.

