# 02장 자료구조를 위한 C언어 문법 예제

책 2장 본문에 나오는 완성 코드 예제입니다. 본문 중간의 코드 조각은 빼고, `main`까지 있어 그대로 실행되는 코드만 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다. C 코드와 줄 단위로 맞춰 볼 수 있도록 함수 이름과 ❶ 같은 번호 주석을 그대로 두었습니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| array_sum | 배열 원소를 반복문으로 더하기 | [array_sum.c](array_sum.c) | [array_sum.cpp](array_sum.cpp) | [ArraySum.java](ArraySum.java) | [array_sum.py](array_sum.py) |
| array_vs_pointer | 배열 이름과 포인터 변수에 `sizeof`를 썼을 때의 차이 | [array_vs_pointer.c](array_vs_pointer.c) | [array_vs_pointer.cpp](array_vs_pointer.cpp) | [ArrayVsPointer.java](ArrayVsPointer.java) | [array_vs_pointer.py](array_vs_pointer.py) |
| call_by_value | 함수에 값을 복사해 넘기면 원본이 바뀌지 않는 것 | [call_by_value.c](call_by_value.c) | [call_by_value.cpp](call_by_value.cpp) | [CallByValue.java](CallByValue.java) | [call_by_value.py](call_by_value.py) |
| fibonacci_recursive | 재귀 함수로 피보나치 수 구하기 | [fibonacci_recursive.c](fibonacci_recursive.c) | [fibonacci_recursive.cpp](fibonacci_recursive.cpp) | [FibonacciRecursive.java](FibonacciRecursive.java) | [fibonacci_recursive.py](fibonacci_recursive.py) |
| malloc_free | `malloc`으로 힙에 공간을 받고 `free`로 돌려주기 | [malloc_free.c](malloc_free.c) | [malloc_free.cpp](malloc_free.cpp) | [MallocFree.java](MallocFree.java) | [malloc_free.py](malloc_free.py) |
| pointer_basic | 포인터로 다른 변수의 값을 읽고 바꾸기 | [pointer_basic.c](pointer_basic.c) | [pointer_basic.cpp](pointer_basic.cpp) | [PointerBasic.java](PointerBasic.java) | [pointer_basic.py](pointer_basic.py) |
| struct_define | 구조체를 정의하고 변수를 선언하는 여섯 가지 방법 | [struct_define.c](struct_define.c) | [struct_define.cpp](struct_define.cpp) | [StructDefine.java](StructDefine.java) | [struct_define.py](struct_define.py) |
| struct_member | 구조체 멤버를 `.`으로 읽고 바꾸기 | [struct_member.c](struct_member.c) | [struct_member.cpp](struct_member.cpp) | [StructMember.java](StructMember.java) | [struct_member.py](struct_member.py) |
| struct_pointer | 구조체 주소를 넘겨 함수 안에서 원본 바꾸기 | [struct_pointer.c](struct_pointer.c) | [struct_pointer.cpp](struct_pointer.cpp) | [StructPointer.java](StructPointer.java) | [struct_pointer.py](struct_pointer.py) |
| student_without_struct | 구조체 없이 학생 한 명의 점수와 학점 다루기 | [student_without_struct.c](student_without_struct.c) | [student_without_struct.cpp](student_without_struct.cpp) | [StudentWithoutStruct.java](StudentWithoutStruct.java) | [student_without_struct.py](student_without_struct.py) |
| student_without_struct_5 | 구조체 없이 학생 두 명을 다루면 변수가 늘어나는 모습 | [student_without_struct_5.c](student_without_struct_5.c) | [student_without_struct_5.cpp](student_without_struct_5.cpp) | [StudentWithoutStruct5.java](StudentWithoutStruct5.java) | [student_without_struct_5.py](student_without_struct_5.py) |
| sum_recursive | 재귀가 너무 깊으면 스택이 넘칠 수 있다는 것 | [sum_recursive.c](sum_recursive.c) | [sum_recursive.cpp](sum_recursive.cpp) | [SumRecursive.java](SumRecursive.java) | [sum_recursive.py](sum_recursive.py) |

## 다른 언어로 옮기면서 달라진 점

C++ 코드는 C 코드와 같은 값을 출력합니다. Java와 Python에는 포인터, `sizeof`, `free`가 없어서 아래 예제는 같은 생각을 그 언어에 맞게 바꿔 보여 줍니다. 무엇을 바꿨는지는 각 파일 맨 위 주석에도 적었습니다.

- **array_vs_pointer:** 첫 줄은 C와 같은 배열 크기 12를 계산해 출력합니다. 둘째 줄은 포인터 크기 대신, 두 변수가 같은 배열을 가리키는지를 `true`(Python은 `True`)로 출력합니다.

- **malloc_free:** Java와 Python은 메모리 주소를 보여 주지 않아서 주소 두 줄에 확인할 수 없다고 출력합니다. 해제는 `free` 대신 가비지 컬렉터가 맡습니다. C와 C++는 실행할 때마다 주소가 달라집니다.

- **pointer_basic:** 정수 변수를 가리키는 포인터가 없으므로, 값 하나를 담은 배열(Python은 리스트)을 두 이름이 함께 가리키게 해서 같은 결과(10, 20)를 보여 줍니다.

- **struct_define:** Java와 Python에는 구조체와 `typedef`가 없어서, 여섯 가지 방법 대신 클래스 하나를 만들고 변수를 선언합니다. C++는 대부분의 방법이 그대로 컴파일되고, `typedef` 대신 `using`을 쓰는 모습을 함께 넣었습니다.

- **sum_recursive:** Java와 Python은 기본 설정에서 오류가 나는 것을 먼저 보여 준 뒤, 스택을 크게 잡은 스레드에서 다시 계산해 500000500000을 출력합니다.

## 코드를 확인하며 본 것

- **call_by_value.c:** `gcc -Wall -Wextra`로 컴파일하면 `parameter 'x' set but not used` 경고가 하나 나옵니다. 함수 안에서 바꾼 `x`를 다시 쓰지 않는다는 뜻입니다. 복사본만 바뀐다는 것을 보여 주는 예제라 의도된 경고입니다.

- **sum_recursive.c:** 리눅스에서 `gcc`로 최적화 없이 컴파일하면 세그멘테이션 오류로 멈춥니다. 본문이 말하는 스택 오버플로입니다. `-O2`를 붙이면 컴파일러가 재귀를 반복문처럼 바꿔서 500000500000이 나오므로, 결과는 컴파일 옵션과 환경에 따라 다릅니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
