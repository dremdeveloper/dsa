# sparse_matrix_2d.c를 Python으로 옮긴 코드입니다.
N = 5

# ❶ N×N 2차원 리스트를 모두 0으로 초기화
# [[0] * N] * N으로 만들면 모든 행이 같은 리스트를 가리키므로, 행마다 새로 만듭니다.
A = [[0] * N for _ in range(N)]

# ❷ 유효한 값 3개만 저장
A[1][3] = 3
A[3][1] = 12
A[4][4] = 5

# ❸ 행렬 전체 출력
for i in range(N):
    print("".join(f"{A[i][j]:3d}" for j in range(N)))
