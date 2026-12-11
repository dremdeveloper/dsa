# quick_sort.c를 Python으로 옮긴 코드입니다.


def partition(A, left, right):
    # ❶ 피벗 선택
    pivot = A[right]

    # ❷ 피벗보다 작은 원소 구간의 끝
    i = left - 1

    # ❸ 피벗과 각 원소 비교 (j는 left부터 right-1까지)
    for j in range(left, right):
        # ❹ 작은 원소를 왼쪽 구간으로 이동
        if A[j] < pivot:
            i += 1
            A[i], A[j] = A[j], A[i]

    # ❺ 피벗을 최종 위치로 이동
    A[i + 1], A[right] = A[right], A[i + 1]

    return i + 1


def quick_sort(A, left, right):
    if left >= right:
        return

    # ❻ 피벗 기준으로 분할
    p = partition(A, left, right)

    # ❼ 왼쪽 구간 정렬
    quick_sort(A, left, p - 1)

    # ❽ 오른쪽 구간 정렬
    quick_sort(A, p + 1, right)


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [9, 5, 6, 4, 7]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

quick_sort(A, 0, N - 1)

print("정렬 후: ", end="")
print_array(A)
