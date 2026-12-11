# 자바 문법 예제

책의 C 코드와 같은 내용을 자바로 옮긴 문법 예제 24개입니다. 학교 수업이나 회사에서 자바를 먼저 배운 사람이 C 코드를 읽을 때 옆에 띄워 두고 비교하거나, 책에서 배운 자료구조를 자바로 다시 짜 보며 복습할 때 씁니다.

자바에는 C의 포인터가 없지만, 객체를 담는 변수는 모두 객체의 위치를 가리키는 참조입니다. 그래서 C의 `Node *next`가 자바에서는 `Node next`로 적힐 뿐 하는 일은 같습니다. 이 폴더의 예제는 이런 대응 관계와 함께, `==`와 `equals`처럼 자바에서 자주 하는 실수를 보여 줍니다. 주제별로 네 언어 파일을 한눈에 보려면 상위 폴더의 [syntax/README.md](../README.md)를 봅니다.

## 실행 환경 준비

자바 11 이상의 JDK(자바 개발 도구)가 필요합니다. JDK는 여러 곳에서 배포하는데, 무료로 쓸 수 있는 것으로는 [Adoptium의 Temurin](https://adoptium.net/)이 있습니다. 설치한 뒤 터미널에서 `java -version`으로 버전을 확인합니다.

| 운영체제 | 준비 방법 |
|---|---|
| 윈도우 | Temurin 설치 파일(.msi)을 실행합니다. 설치 중에 "Set JAVA_HOME variable"과 "Add to PATH"를 켜 둡니다 |
| macOS | Temurin 설치 파일(.pkg)을 실행하거나 Homebrew로 `brew install --cask temurin`을 실행합니다 |
| 리눅스 (우분투) | `sudo apt install openjdk-21-jdk`처럼 11 이상의 버전을 설치합니다 |

## 실행 방법

자바 11부터는 컴파일 명령 없이 소스 파일을 바로 실행할 수 있습니다.

```text
java Ex07Array.java
```

자바 17 이하에서 한글 때문에 컴파일 오류가 나면, 소스를 UTF-8로 읽도록 지정해 따로 컴파일한 뒤 실행합니다. 자바 18부터는 UTF-8이 기본이라 이 문제가 없습니다.

```text
javac -encoding UTF-8 Ex07Array.java
java Ex07Array
```

자바는 클래스 이름이 숫자로 시작할 수 없어서 파일 이름 앞에 Ex를 붙였습니다. 파일 이름과 그 안의 public 클래스 이름이 같아야 하므로, 파일 이름을 바꾸려면 클래스 이름도 함께 바꿔야 합니다.

이 폴더의 24개 파일은 `javac --release 11 -Xlint:all`로 경고 없이 컴파일되고, 자바 21에서 `java 파일이름.java`로 하나씩 실행해 맨 아래 주석의 Output과 결과가 같은 것을 확인했습니다.

## 파일 목록

맨 아래 주석의 Output을 가린 채 코드를 읽고 결과를 먼저 예측한 다음 실행해 보면, 내가 어디를 잘못 알고 있었는지 바로 드러납니다.

| 번호 | 파일 | 다루는 내용 |
|---|---|---|
| 01 | [Ex01Variable.java](Ex01Variable.java) | 기본형의 크기, 정수 오버플로, long, 실수 오차, 형변환, var |
| 02 | [Ex02Operator.java](Ex02Operator.java) | 나눗셈과 나머지, floorMod, 증감 연산자, 단락 평가, 가운데 위치 계산의 오버플로 |
| 03 | [Ex03Condition.java](Ex03Condition.java) | if와 else if, 문자열 switch, 삼항 연산자, 조건은 반드시 boolean |
| 04 | [Ex04Loop.java](Ex04Loop.java) | for와 향상된 for, while, do-while, break와 continue, 레이블 break, 반복 횟수 세기 |
| 05 | [Ex05InputOutput.java](Ex05InputOutput.java) | BufferedReader와 StringTokenizer, 문자열을 숫자로, StringBuilder로 모아서 출력, 서식 |
| 06 | [Ex06Function.java](Ex06Function.java) | static 메서드, 반환값, 오버로딩, 기본값 대신 오버로딩, 가변 인자, static 필드 |
| 07 | [Ex07Array.java](Ex07Array.java) | 선언과 기본값, length, 범위 검사, 중간에 끼워 넣는 비용 |
| 08 | [Ex08Array2D.java](Ex08Array2D.java) | 배열의 배열, 행마다 길이가 다른 배열, 상하좌우 이웃과 범위 검사 |
| 09 | [Ex09String.java](Ex09String.java) | 바꿀 수 없는 String, equals와 ==, StringBuilder, substring과 indexOf, 정렬로 애너그램 확인 |
| 10 | [Ex10CharAscii.java](Ex10CharAscii.java) | char는 2바이트 정수, 문자로 계산하기, 알파벳 빈도 세기, Character 메서드, 카이사르 암호 |
| 11 | [Ex11Pointer.java](Ex11Pointer.java) | 기본형과 참조형, 같은 객체를 가리키는 두 변수, null, ==와 equals |
| 12 | [Ex12ArgumentPassing.java](Ex12ArgumentPassing.java) | 자바는 항상 값 전달, 참조가 복사되어 넘어가는 방식 |
| 13 | [Ex13Struct.java](Ex13Struct.java) | 클래스로 값 묶기, 생성자, 노드 클래스, 대입과 복사의 차이 |
| 14 | [Ex14DynamicMemory.java](Ex14DynamicMemory.java) | new로 만든 객체, 필드 기본값, 가비지 컬렉션, 자바에서도 생기는 메모리 누수 |
| 15 | [Ex15DynamicArray.java](Ex15DynamicArray.java) | 배열을 직접 늘리기, ArrayList, 앞쪽 삭제 비용, ArrayDeque |
| 16 | [Ex16Recursion.java](Ex16Recursion.java) | 기저 조건, 호출 스택, 메모이제이션, StackOverflowError, 스택이 큰 스레드 |
| 17 | [Ex17CompareSort.java](Ex17CompareSort.java) | Comparator, 람다, 기본형 배열 정렬, 뺄셈 비교의 함정, 안정 정렬 |
| 18 | [Ex18BitOperation.java](Ex18BitOperation.java) | &, \|, ^, ~, 시프트, >>와 >>>의 차이, bitCount, 비트 기술, 부분 집합 나열 |
| 19 | [Ex19ConstantEnum.java](Ex19ConstantEnum.java) | static final 상수, 필드와 메서드를 가진 enum, values와 ordinal, 방향 회전 시뮬레이션 |
| 20 | [Ex20Generic.java](Ex20Generic.java) | 제네릭 클래스로 만든 스택, 제네릭 메서드와 Comparable, 기본형 대신 래퍼 클래스 |
| 21 | [Ex21Iterator.java](Ex21Iterator.java) | Iterator의 hasNext와 next, 순회 중 삭제와 ConcurrentModificationException, removeIf, Iterable 구현 |
| 22 | [Ex22ErrorHandling.java](Ex22ErrorHandling.java) | throw와 try-catch-finally, 예외를 던지는 메서드와 null을 돌려주는 메서드, 숫자 변환 예외, assert |
| 23 | [Ex23TimeRandom.java](Ex23TimeRandom.java) | Random과 씨앗 값, System.nanoTime으로 실행 시간 재기, 무작위 입력으로 두 정렬 결과 비교하기 |
| 24 | [Ex24StandardLibrary.java](Ex24StandardLibrary.java) | ArrayDeque 스택과 큐, PriorityQueue, HashMap과 TreeMap, HashSet, 인접 리스트, 이진 탐색 |

05번만 키보드 입력을 받습니다. 파일 맨 아래 Input에 적힌 세 줄을 그대로 입력하거나, 그 세 줄을 `input.txt`로 저장한 뒤 `java Ex05InputOutput.java < input.txt`로 실행합니다.

22번의 assert는 기본으로 꺼져 있습니다. 켜서 실행하려면 `java -ea Ex22ErrorHandling.java`처럼 `-ea`를 붙입니다.

## 자바로 자료구조를 공부할 때 자주 막히는 곳

| 막히는 곳 | 무슨 일이 생기는가 | 볼 파일 |
|---|---|---|
| 문자열을 `==`로 비교하기 | `==`는 같은 객체인지를 봅니다. 내용이 같아도 따로 만든 문자열이면 false가 나오므로 `equals`를 씁니다 | 09, 11 |
| `Integer`를 `==`로 비교하기 | -128부터 127까지는 미리 만들어 둔 객체를 같이 써서 `==`가 true지만, 기본 설정에서 128부터는 false가 나옵니다. 값 비교는 `equals`로 합니다 | 11 |
| int 오버플로 | 범위를 넘으면 오류 없이 반대쪽 끝으로 돌아간 값이 됩니다. 합계가 커질 수 있으면 long을 씁니다 | 01 |
| 음수의 `%` | `-7 % 2`는 -1입니다. 원형 큐 인덱스처럼 늘 0 이상이 필요하면 `Math.floorMod`를 씁니다 | 02 |
| `Scanner`로 많은 입력 읽기 | 입력이 많으면 느립니다. `BufferedReader`와 `StringTokenizer`로 읽고, 출력은 `StringBuilder`에 모아 한 번에 합니다 | 05 |
| 깊은 재귀 | 호출이 깊으면 StackOverflowError가 납니다. 스택 크기를 정한 스레드에서 실행하거나 반복문으로 바꿉니다 | 16 |
| 비교 함수의 뺄셈 | `(a, b) -> a - b`는 값이 크면 오버플로로 순서가 틀립니다. `Integer.compare(a, b)`를 씁니다 | 17 |
| 순회 중에 컬렉션 수정 | 향상된 for 문 안에서 `list.remove`를 하면 ConcurrentModificationException이 납니다. `Iterator.remove`나 `removeIf`를 씁니다 | 21 |
| 제네릭에 기본형 쓰기 | `ArrayList<int>`는 쓸 수 없어서 `ArrayList<Integer>`로 씁니다. 값이 객체로 바뀌어(박싱) 저장되므로 int 배열보다 메모리를 더 씁니다 | 20 |
| 자바에서도 생기는 메모리 누수 | 다 쓴 객체를 리스트나 static 필드에 계속 넣어 두면 참조가 남아 있어서 가비지 컬렉터가 회수하지 못합니다. 배열로 만든 스택에서 pop한 칸을 null로 비우지 않을 때도 같은 일이 생깁니다 | 14 |

## 책의 자료구조와 자바 표준 라이브러리

| 책에서 만드는 것 | 자바에서 바로 쓰는 것 | 연산 비용 | 볼 파일 |
|---|---|---|---|
| 동적 배열 | `ArrayList` | 맨 뒤 넣기 O(1)(평균), 중간 넣기 O(n) | 15 |
| 스택 | `ArrayDeque`의 `push`, `pop` | O(1) | 24 |
| 큐, 덱 | `ArrayDeque`의 `offer`, `poll` | 양쪽 끝 넣기와 빼기 O(1) | 15, 24 |
| 연결 리스트 | `LinkedList` | 양쪽 끝 넣기와 빼기 O(1) | 13 (노드 클래스로 직접 만들기) |
| 우선순위 큐 (힙) | `PriorityQueue` (최소 힙) | 넣기와 빼기 O(log n) | 24 |
| 해시 테이블 | `HashMap`, `HashSet` | 평균 O(1) | 24 |
| 이진 탐색 트리 | `TreeMap`, `TreeSet` (레드-블랙 트리로 구현) | O(log n), 키 순서대로 순회 | 24 |
| 정렬 | `Arrays.sort`, `Collections.sort` | O(n log n). 객체 정렬은 안정 정렬 | 17 |
| 이진 탐색 | `Arrays.binarySearch`, `Collections.binarySearch` | O(log n) | 24 |

자바에는 `Stack` 클래스도 있지만, 자바 공식 문서는 Stack 대신 Deque의 구현체를 쓰라고 권합니다. 24번 파일에 그 내용을 적어 두었습니다.

## AI 프롬프트와 함께 쓰기

| 이럴 때 | 쓸 프롬프트 |
|---|---|
| 책의 C 코드를 자바와 나란히 놓고 읽고 싶을 때 | [문법 튜터 3. 아는 언어와 나란히 놓고 읽기](../../prompts/syntax-tutor/03-compare-language.md)에서 아는 언어를 자바로 |
| C의 포인터가 자바의 참조와 어떻게 다른지 정리하고 싶을 때 | [문법 튜터 8. 내 말로 설명하고 검사받기](../../prompts/syntax-tutor/08-explain-back.md) |
| AI가 자바로 옮겨 준 코드를 내가 이해했는지 확인할 때 | [문법 튜터 16. AI가 짜 준 코드를 내 것으로 만들기](../../prompts/syntax-tutor/16-own-ai-code.md) |
| 자료구조가 연산마다 어떻게 바뀌는지 보고 싶을 때 | [시뮬레이션 1. 연산 순서대로 그려 보기](../../prompts/ds-simulator/01-operations.md)의 `[구현 언어]`를 자바로 |
