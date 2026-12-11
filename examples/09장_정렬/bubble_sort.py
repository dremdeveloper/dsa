# bubble_sort.c를 Python으로 옮긴 코드입니다.


def bubble_sort(A, N):
    # ❶ 패스 반복
    for i in range(N - 1):
        # ❷ 교환 발생 여부 초기화
        swapped = False

        # ❸ 인접 원소 비교 범위 (j는 0부터 N-2-i까지)
        for j in range(N - 1 - i):
            if A[j] > A[j + 1]:
                A[j], A[j + 1] = A[j + 1], A[j]
                # ❹ 교환 발생 표시
                swapped = True

        # ❺ 교환이 없으면 조기 종료
        if not swapped:
            break


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [5, 1, 4, 2, 8]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

bubble_sort(A, N)

print("정렬 후: ", end="")
print_array(A)
