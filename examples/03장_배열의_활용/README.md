# 03장 배열의 활용 예제

책 3장 본문에 나오는 완성 코드 예제입니다. 본문 중간의 코드 조각은 빼고, `main`까지 있어 그대로 실행되는 코드만 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드이고, 네 언어 모두 같은 결과를 출력합니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| coefficient_array | 인덱스를 지수로 삼아 다항식의 계수를 저장하기 | [coefficient_array.c](coefficient_array.c) | [coefficient_array.cpp](coefficient_array.cpp) | [CoefficientArray.java](CoefficientArray.java) | [coefficient_array.py](coefficient_array.py) |
| exponent_coefficient_array | 계수 배열과 지수 배열을 나란히 두어 0이 아닌 항만 저장하기 | [exponent_coefficient_array.c](exponent_coefficient_array.c) | [exponent_coefficient_array.cpp](exponent_coefficient_array.cpp) | [ExponentCoefficientArray.java](ExponentCoefficientArray.java) | [exponent_coefficient_array.py](exponent_coefficient_array.py) |
| term_struct_array | 계수와 지수를 구조체 하나로 묶어 배열에 저장하기 | [term_struct_array.c](term_struct_array.c) | [term_struct_array.cpp](term_struct_array.cpp) | [TermStructArray.java](TermStructArray.java) | [term_struct_array.py](term_struct_array.py) |
| sparse_matrix_2d | 희소 행렬을 2차원 배열에 그대로 저장하기 | [sparse_matrix_2d.c](sparse_matrix_2d.c) | [sparse_matrix_2d.cpp](sparse_matrix_2d.cpp) | [SparseMatrix2d.java](SparseMatrix2d.java) | [sparse_matrix_2d.py](sparse_matrix_2d.py) |
| sparse_matrix_coo | 희소 행렬을 행, 열, 값 세 배열(좌표 리스트)로 저장했다가 복원하기 | [sparse_matrix_coo.c](sparse_matrix_coo.c) | [sparse_matrix_coo.cpp](sparse_matrix_coo.cpp) | [SparseMatrixCoo.java](SparseMatrixCoo.java) | [sparse_matrix_coo.py](sparse_matrix_coo.py) |
| offset_array | 8방향 오프셋 배열로 격자의 주변 칸 살피기 | [offset_array.c](offset_array.c) | [offset_array.cpp](offset_array.cpp) | [OffsetArray.java](OffsetArray.java) | [offset_array.py](offset_array.py) |

## 다른 언어로 옮기면서 달라진 점

- **sparse_matrix_2d.py, sparse_matrix_coo.py:** 2차원 리스트를 `[[0] * N] * N`으로 만들면 모든 행이 같은 리스트를 가리켜서, 한 칸을 바꾸면 모든 행이 함께 바뀝니다. 그래서 행마다 새 리스트를 만드는 `[[0] * N for _ in range(N)]`을 씁니다.

- **coefficient_array:** C의 `%+d`는 양수 앞에 `+`를 붙입니다. C++에서는 `showpos`, Java는 `%+d`, Python은 `:+d`로 같은 모양을 냅니다.

## 코드를 확인하며 본 것

여섯 예제 모두 경고 없이 컴파일되고, 출력이 원고의 실행 결과와 같습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
