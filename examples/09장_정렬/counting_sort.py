# counting_sort.c를 Python으로 옮긴 코드입니다.


def counting_sort(A, N):
    if N <= 0:
        return

    # ❶ K(최댓값) 찾기
    K = A[0]
    for i in range(1, N):
        if A[i] > K:
            K = A[i]

    # ❷ 카운트 리스트 C[0…K] 생성 및 0 초기화
    C = [0] * (K + 1)
    B = [0] * N

    # ❸ 등장 횟수 세기
    for i in range(N):
        C[A[i]] += 1

    # ❹ 누적합 만들기
    for v in range(1, K + 1):
        C[v] += C[v - 1]

    # ❺ 결과 리스트 B에 배치 (뒤에서부터 넣어서 안정 정렬이 됩니다)
    for i in range(N - 1, -1, -1):
        v = A[i]
        C[v] -= 1
        B[C[v]] = v

    # ❻ B를 A로 복사
    for i in range(N):
        A[i] = B[i]


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [5, 9, 6, 4, 7]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

counting_sort(A, N)

print("정렬 후: ", end="")
print_array(A)
