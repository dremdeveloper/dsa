# insertion_sort.c를 Python으로 옮긴 코드입니다.


def insertion_sort(A, N):
    for i in range(1, N):
        # ❶ 삽입할 원소를 임시 저장
        key = A[i]

        # ❷ 정렬된 구간의 끝부터 탐색
        j = i - 1

        # ❸ key보다 큰 원소를 오른쪽으로 이동
        while j >= 0 and A[j] > key:
            A[j + 1] = A[j]
            j = j - 1

        # ❹ 알맞은 위치에 key 삽입
        A[j + 1] = key


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [5, 1, 4, 2, 8]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

insertion_sort(A, N)

print("정렬 후: ", end="")
print_array(A)
