# 13장 해시 예제

책 13장 본문에 나오는 완성 코드 예제입니다. 같은 버킷에 들어온 키를 연결 리스트로 잇는 체이닝 해시와, 키에 상수를 곱해 소수 부분으로 버킷을 고르는 곱셈법 해시를 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| chaining_hash | 나머지 연산(`key % 7`)으로 버킷을 고르고, 충돌한 키를 연결 리스트 앞에 붙이는 체이닝 해시 | [chaining_hash.c](chaining_hash.c) | [chaining_hash.cpp](chaining_hash.cpp) | [ChainingHash.java](ChainingHash.java) | [chaining_hash.py](chaining_hash.py) |
| multiplication_hash | `key × 0.618034`의 소수 부분에 8을 곱해 버킷을 고르는 곱셈법 해시 | [multiplication_hash.c](multiplication_hash.c) | [multiplication_hash.cpp](multiplication_hash.cpp) | [MultiplicationHash.java](MultiplicationHash.java) | [multiplication_hash.py](multiplication_hash.py) |

## 다른 언어로 옮기면서 달라진 점

- **hash라는 이름:** C++에는 `std::hash`가 있어서 `using namespace std`를 쓰면 `hash(key)`가 어느 것인지 정할 수 없다는 컴파일 오류가 납니다. 그래서 `multiplication_hash.cpp`는 `using namespace std` 없이 `std::cout`을 씁니다. Python은 내장 함수 `hash`를 가리지 않도록 이름을 `hash_function`으로 바꿨습니다.

- **참과 거짓:** C 원본의 `search`와 `insert`는 1과 0을 돌려줍니다. Java와 Python 버전은 `true`/`false`(`True`/`False`)를 돌려주고, C++ 버전은 C와 같이 `int`를 돌려줍니다.

- **음수 키의 나머지:** C, C++, Java에서 `-3 % 7`은 -3이지만 Python에서는 4입니다. 그래서 음수 키를 넣으면 Python 버전만 배열 범위 안의 버킷을 고릅니다. 책 예제의 키는 모두 양수라 출력은 같습니다.

- **노드 해제:** C 원본의 `freeTable`은 C++ 버전에서 `delete`를 쓰는 함수로 남겼고, Java와 Python에는 없습니다.

## 코드를 확인하며 본 것

두 예제 모두 원고의 실행 결과와 출력이 같고, `chaining_hash`의 C++ 버전과 C 원본은 누수 검사기에서 문제가 나오지 않았습니다.

두 예제 모두 키가 0 이상이라고 가정합니다. `chaining_hash.c`에 -3을 넣으면 `-3 % 7`이 -3이라 `table[-3]`에 접근하고, `multiplication_hash.c`에 -10을 넣으면 소수 부분이 음수가 되어 `hash(-10)`이 -1을 돌려줍니다. 둘 다 배열 밖을 건드리므로, 음수 키를 받으려면 버킷 번호가 음수일 때 M을 더해 주어야 합니다.

`multiplication_hash.c`는 충돌을 처리하지 않습니다. 키 0부터 30까지 버킷을 계산해 보면 1과 9가 모두 4번 버킷으로 가는 것처럼 충돌이 흔하고, 이미 찬 버킷에 넣으면 `insert`가 0을 돌려주는데 `main`은 그 값을 확인하지 않습니다. 예제의 키 10, 17, 24는 각각 1, 4, 6번 버킷으로 가서 충돌하지 않습니다. 이 예제는 곱셈법으로 버킷을 고르는 방법을 보이는 코드로 읽으면 됩니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
