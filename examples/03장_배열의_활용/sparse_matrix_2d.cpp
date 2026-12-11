// sparse_matrix_2d.c를 C++로 옮긴 코드입니다.
#include <iomanip>
#include <iostream>

using namespace std;

const int N = 5;

int main() {
    // ❶ N×N 배열을 모두 0으로 초기화
    int A[N][N] = {};

    // ❷ 유효한 값 3개만 저장
    A[1][3] = 3;
    A[3][1] = 12;
    A[4][4] = 5;

    // ❸ 행렬 전체 출력 (setw(3)은 printf의 %3d처럼 세 칸을 맞춥니다)
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << setw(3) << A[i][j];
        cout << '\n';
    }
    return 0;
}
