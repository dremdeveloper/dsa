# radix_sort.c를 Python으로 옮긴 코드입니다.


def get_max(A, N):
    mx = A[0]
    for i in range(1, N):
        if A[i] > mx:
            mx = A[i]
    return mx


# exp = 1 (1의 자리), 10 (10의 자리), 100 (100의 자리) ...
def counting_sort_by_digit(A, N, exp):
    C = [0] * 10
    B = [0] * N

    # ❶ 자릿값 개수 세기 (정수 나눗셈은 //)
    for i in range(N):
        d = (A[i] // exp) % 10
        C[d] += 1

    # ❷ 누적합
    for d in range(1, 10):
        C[d] += C[d - 1]

    # ❸ 뒤에서부터 배치(안정 정렬)
    for i in range(N - 1, -1, -1):
        d = (A[i] // exp) % 10
        C[d] -= 1
        B[C[d]] = A[i]

    # ❹ B를 A로 복사
    for i in range(N):
        A[i] = B[i]


def radix_sort(A, N):
    if N <= 0:
        return

    # ❺ 최댓값 확인
    max_val = get_max(A, N)

    # ❻ 낮은 자리부터 반복
    exp = 1
    while max_val // exp > 0:
        # ❼ 현재 자릿수 기준 안정 정렬
        counting_sort_by_digit(A, N, exp)
        exp *= 10


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [170, 45, 75, 90, 802]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

radix_sort(A, N)

print("정렬 후: ", end="")
print_array(A)
