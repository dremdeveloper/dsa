// sparse_matrix_coo.c를 C++로 옮긴 코드입니다.
#include <iomanip>
#include <iostream>

using namespace std;

const int N = 5;
const int NNZ = 3;

int main() {
    // ❶ 유효한 데이터의 행, 열, 값을 각각 배열에 저장
    int row[NNZ] = {1, 3, 4};
    int col[NNZ] = {3, 1, 4};
    int val[NNZ] = {3, 12, 5};

    // ❷ 좌표 리스트로 2차원 행렬 복원
    int A[N][N] = {};
    for (int k = 0; k < NNZ; k++)
        A[row[k]][col[k]] = val[k];

    // ❸ 복원한 행렬 출력
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << setw(3) << A[i][j];
        cout << '\n';
    }
    return 0;
}
