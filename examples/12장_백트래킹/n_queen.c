#include <stdio.h>
#include <stdbool.h>

#define MAX_N 20
#define MAX_DIAGONAL (2 * MAX_N - 1)
#define NO_QUEEN -1

void printBoard(const int queenColumn[], int N)
{
    int row;
    int column;

    for (row = 0; row < N; row++)
    {
        for (column = 0; column < N; column++)
        {

            // ❶ queenColumn[row]는 row행에 놓인 퀸의 열 번호이다.
            if (queenColumn[row] == column)
            {
                printf("Q");
            }
            else
            {
                printf(".");
            }
        }

        printf("\n");
    }

    printf("\n");
}

bool isSafe(int row,
            int column,
            int N,
            const bool colState[],
            const bool slashDiag[],
            const bool backSlashDiag[])
{
    int slashIndex;
    int backSlashIndex;

    // ❷ 두 대각선은 행과 열의 합 또는 차로 구분한다.
    slashIndex = row + column;
    backSlashIndex = row - column + (N - 1);

    // ❸ 같은 열에 이미 퀸이 있으면 놓을 수 없다.
    if (colState[column] == true)
    {
        return false;
    }

    // ❹ 같은 / 방향 대각선에 퀸이 있으면 놓을 수 없다.
    if (slashDiag[slashIndex] == true)
    {
        return false;
    }

    // ❺ 같은 \ 방향 대각선에 퀸이 있으면 놓을 수 없다.
    if (backSlashDiag[backSlashIndex] == true)
    {
        return false;
    }

    return true;
}

void backtrack(int row,
               int N,
               int queenColumn[],
               bool colState[],
               bool slashDiag[],
               bool backSlashDiag[])
{
    int column;

    // ❻ 모든 행에 퀸을 놓았다면 하나의 해를 출력한다.
    if (row == N)
    {
        printBoard(queenColumn, N);
        return;
    }

    for (column = 0; column < N; column++)
    {
        if (isSafe(row, column, N,
                   colState, slashDiag, backSlashDiag) == true)
        {

            // ❼ 현재 행의 column 위치에 퀸을 놓는다.
            queenColumn[row] = column;
            colState[column] = true;
            slashDiag[row + column] = true;
            backSlashDiag[row - column + (N - 1)] = true;

            backtrack(row + 1, N,
                      queenColumn,
                      colState,
                      slashDiag,
                      backSlashDiag);

            // ❽ 이전 상태로 되돌려 다음 후보를 탐색한다.
            backSlashDiag[row - column + (N - 1)] = false;
            slashDiag[row + column] = false;
            colState[column] = false;
            queenColumn[row] = NO_QUEEN;
        }
    }
}

void solveNQueen(int N)
{
    int queenColumn[MAX_N];
    bool colState[MAX_N];
    bool slashDiag[MAX_DIAGONAL];
    bool backSlashDiag[MAX_DIAGONAL];

    int row;
    int column;
    int index;

    if (N < 1 || N > MAX_N)
    {
        printf("N은 1 이상 %d 이하여야 합니다.\n", MAX_N);
        return;
    }

    // ❾ 탐색에 사용할 배열들을 초기 상태로 만든다.
    for (row = 0; row < N; row++)
    {
        queenColumn[row] = NO_QUEEN;
    }

    for (column = 0; column < N; column++)
    {
        colState[column] = false;
    }

    for (index = 0; index < 2 * N - 1; index++)
    {
        slashDiag[index] = false;
        backSlashDiag[index] = false;
    }

    // ❿ 0번 행부터 차례대로 퀸을 배치한다.
    backtrack(0, N,
              queenColumn,
              colState,
              slashDiag,
              backSlashDiag);
}

int main(void)
{
    int N;

    N = 4;

    solveNQueen(N);

    return 0;
}
