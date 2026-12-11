# n_queen.c를 Python으로 옮긴 코드입니다.

MAX_N = 20
MAX_DIAGONAL = 2 * MAX_N - 1
NO_QUEEN = -1


def print_board(queen_column, N):
    for row in range(N):
        line = ""
        for column in range(N):
            # ❶ queen_column[row]는 row행에 놓인 퀸의 열 번호이다.
            if queen_column[row] == column:
                line += "Q"
            else:
                line += "."
        print(line)

    print()


def is_safe(row, column, N, col_state, slash_diag, back_slash_diag):
    # ❷ 두 대각선은 행과 열의 합 또는 차로 구분한다.
    slash_index = row + column
    back_slash_index = row - column + (N - 1)

    # ❸ 같은 열에 이미 퀸이 있으면 놓을 수 없다.
    if col_state[column]:
        return False

    # ❹ 같은 / 방향 대각선에 퀸이 있으면 놓을 수 없다.
    if slash_diag[slash_index]:
        return False

    # ❺ 같은 \ 방향 대각선에 퀸이 있으면 놓을 수 없다.
    if back_slash_diag[back_slash_index]:
        return False

    return True


def backtrack(row, N, queen_column, col_state, slash_diag, back_slash_diag):
    # ❻ 모든 행에 퀸을 놓았다면 하나의 해를 출력한다.
    if row == N:
        print_board(queen_column, N)
        return

    for column in range(N):
        if is_safe(row, column, N, col_state, slash_diag, back_slash_diag):
            # ❼ 현재 행의 column 위치에 퀸을 놓는다.
            queen_column[row] = column
            col_state[column] = True
            slash_diag[row + column] = True
            back_slash_diag[row - column + (N - 1)] = True

            backtrack(row + 1, N, queen_column, col_state, slash_diag, back_slash_diag)

            # ❽ 이전 상태로 되돌려 다음 후보를 탐색한다.
            back_slash_diag[row - column + (N - 1)] = False
            slash_diag[row + column] = False
            col_state[column] = False
            queen_column[row] = NO_QUEEN


def solve_n_queen(N):
    if N < 1 or N > MAX_N:
        print(f"N은 1 이상 {MAX_N} 이하여야 합니다.")
        return

    # ❾ 탐색에 사용할 리스트들을 초기 상태로 만든다.
    queen_column = [NO_QUEEN] * MAX_N
    col_state = [False] * MAX_N
    slash_diag = [False] * MAX_DIAGONAL
    back_slash_diag = [False] * MAX_DIAGONAL

    # ❿ 0번 행부터 차례대로 퀸을 배치한다.
    backtrack(0, N, queen_column, col_state, slash_diag, back_slash_diag)


N = 4

solve_n_queen(N)
