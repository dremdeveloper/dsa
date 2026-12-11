# 09장 정렬 예제

책 9장 본문에 나오는 완성 코드 예제입니다. 버블, 선택, 삽입, 병합, 퀵, 힙 정렬처럼 원소끼리 비교하는 정렬과, 비교 없이 값을 세어 자리를 정하는 계수 정렬과 기수 정렬을 모았습니다.

`.c` 파일은 원고 코드를 그대로 옮긴 것입니다. 같은 이름의 `.cpp`, `.java`, `.py` 파일은 같은 일을 하는 C++, Java, Python 코드입니다.

## 예제

| 예제 | 보여 주는 내용 | C | C++ | Java | Python |
|---|---|---|---|---|---|
| bubble_sort | 이웃한 두 원소를 비교해 큰 값을 뒤로 보내는 버블 정렬 | [bubble_sort.c](bubble_sort.c) | [bubble_sort.cpp](bubble_sort.cpp) | [BubbleSort.java](BubbleSort.java) | [bubble_sort.py](bubble_sort.py) |
| selection_sort | 남은 구간에서 가장 작은 값을 골라 앞으로 보내는 선택 정렬 | [selection_sort.c](selection_sort.c) | [selection_sort.cpp](selection_sort.cpp) | [SelectionSort.java](SelectionSort.java) | [selection_sort.py](selection_sort.py) |
| insertion_sort | 앞쪽 정렬된 구간에 원소를 하나씩 끼워 넣는 삽입 정렬 | [insertion_sort.c](insertion_sort.c) | [insertion_sort.cpp](insertion_sort.cpp) | [InsertionSort.java](InsertionSort.java) | [insertion_sort.py](insertion_sort.py) |
| merge_sort | 반으로 나눠 정렬한 뒤 합치는 병합 정렬 | [merge_sort.c](merge_sort.c) | [merge_sort.cpp](merge_sort.cpp) | [MergeSort.java](MergeSort.java) | [merge_sort.py](merge_sort.py) |
| quick_sort | 맨 오른쪽 원소를 피벗으로 나누는 퀵 정렬 | [quick_sort.c](quick_sort.c) | [quick_sort.cpp](quick_sort.cpp) | [QuickSort.java](QuickSort.java) | [quick_sort.py](quick_sort.py) |
| heap_sort | 최대 힙을 만든 뒤 최댓값을 하나씩 뒤로 보내는 힙 정렬 | [heap_sort.c](heap_sort.c) | [heap_sort.cpp](heap_sort.cpp) | [HeapSort.java](HeapSort.java) | [heap_sort.py](heap_sort.py) |
| counting_sort | 값마다 개수를 센 뒤 누적합으로 자리를 정하는 계수 정렬 | [counting_sort.c](counting_sort.c) | [counting_sort.cpp](counting_sort.cpp) | [CountingSort.java](CountingSort.java) | [counting_sort.py](counting_sort.py) |
| radix_sort | 1의 자리부터 자릿수마다 계수 정렬을 반복하는 기수 정렬 | [radix_sort.c](radix_sort.c) | [radix_sort.cpp](radix_sort.cpp) | [RadixSort.java](RadixSort.java) | [radix_sort.py](radix_sort.py) |

## 다른 언어로 옮기면서 달라진 점

- **임시 배열:** `merge_sort`, `counting_sort`, `radix_sort`의 C 원본은 `malloc`, `calloc`으로 임시 배열을 만들고 `free`로 돌려줍니다. C++ 버전은 `vector`를 써서 함수가 끝날 때 저절로 해제되게 했고, Java와 Python은 새 배열이나 리스트를 만들고 해제는 가비지 컬렉터에 맡깁니다.

- **출력 끝의 공백:** C 원본은 숫자마다 뒤에 공백을 하나씩 붙여 출력해서 줄 끝에 공백이 남습니다. 세 언어 버전도 출력이 똑같도록 줄 끝 공백을 그대로 둡니다.

- **정수 나눗셈:** `radix_sort`에서 자릿값을 구하는 `(A[i] / exp) % 10`은 Python에서 `(A[i] // exp) % 10`으로 씁니다. Python의 `/`는 소수가 나오는 나눗셈이기 때문입니다.

- **배열 넘기기:** Java와 Python은 배열(리스트)을 넘기면 함수 안에서 바꾼 내용이 호출한 쪽에도 그대로 보이므로, C와 같은 모양으로 정렬 함수가 배열을 직접 고칩니다.

## 코드를 확인하며 본 것

여덟 정렬 함수에 길이 1부터 40까지의 무작위 배열 3,000개를 넣어 표준 라이브러리 `qsort` 결과와 비교했습니다. 같은 값이 많이 섞인 배열도 넣었고, 모두 같은 결과가 나왔습니다. 주소 검사기(AddressSanitizer)도 배열 밖 접근을 찾지 못했습니다.

`counting_sort`와 `radix_sort`는 0 이상의 정수만 정렬할 수 있습니다. 예를 들어 배열에 -3이 있으면 `counting_sort`는 `C[-3]`에, `radix_sort`는 `C[-3]` 같은 음수 칸에 접근해서 배열 밖을 건드립니다. 음수를 정렬하려면 가장 작은 값을 빼서 0부터 시작하도록 옮긴 뒤 정렬하고 다시 더해야 합니다.

`counting_sort`는 최댓값 K만큼 카운트 배열을 만듭니다. 값이 5개뿐이어도 그중 하나가 1,000,000이면 크기 1,000,001의 배열이 필요하므로, 값의 범위가 좁을 때 쓰는 정렬입니다.

`quick_sort`는 맨 오른쪽 원소를 피벗으로 고릅니다. 이미 정렬된 배열이나 모든 값이 같은 배열을 넣으면 한쪽 구간이 매번 원소 하나만 줄어들어 비교 횟수가 N(배열 길이)의 제곱에 비례하고, 재귀 깊이도 N까지 깊어집니다. 책의 예제 입력에서는 문제가 없습니다.

## 실행하기

컴파일과 실행 방법은 [examples/README.md](../README.md#실행하기)에 언어별로 적어 두었습니다.
