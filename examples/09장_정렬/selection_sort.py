# selection_sort.c를 Python으로 옮긴 코드입니다.


def selection_sort(A, N):
    # ❶ 정렬할 위치를 앞에서부터 확정
    for i in range(N - 1):
        # ❷ 최솟값 인덱스 초기화
        min_index = i

        # ❸ 정렬되지 않은 구간에서 최솟값 탐색
        for j in range(i + 1, N):
            if A[j] < A[min_index]:
                # ❹ 더 작은 값의 위치로 갱신
                min_index = j

        # ❺ 필요한 경우 현재 위치와 교환
        if min_index != i:
            A[i], A[min_index] = A[min_index], A[i]


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [64, 25, 12, 22, 11]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

selection_sort(A, N)

print("정렬 후: ", end="")
print_array(A)
