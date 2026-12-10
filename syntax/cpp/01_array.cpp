/*
 * Author : 박경록
 * Topic  : 01 배열 - C 배열, std::array, std::vector, at()으로 범위 검사, 2차원 vector
 * Input  : 없음 (코드 안의 scores {90, 72, 85, 60, 100}과 2행 3열 grid를 사용합니다)
 * Output :
 *   [1] C 배열: 90 72 85 60 100
 *   [2] std::array 길이: 5, 합계: 407
 *   [3] scores.at(5)에서 out_of_range 예외가 발생했습니다.
 *   [4] 2차원 vector
 *   1 0 0
 *   0 0 6
 *   1행에만 원소를 추가한 뒤 행 길이: 3, 4
 */
#include <array>
#include <iostream>
#include <stdexcept>
#include <vector>

using namespace std;

int main()
{
    /* C++에서도 C 배열을 그대로 쓸 수 있습니다. 범위 기반 for 문은 배열의 원소를 처음부터 끝까지 차례로 꺼냅니다. */
    int raw[5] = {90, 72, 85, 60, 100};
    cout << "[1] C 배열: ";
    for (int x : raw) {
        cout << x << ' ';
    }
    cout << '\n';

    /* std::array는 크기가 고정된 배열이지만 size()로 길이를 알 수 있고, 함수에 넘겨도 길이 정보가 사라지지 않습니다. */
    array<int, 5> scores = {90, 72, 85, 60, 100};
    int total = 0;
    for (int x : scores) {
        total += x;
    }
    cout << "[2] std::array 길이: " << scores.size() << ", 합계: " << total << '\n';

    /* []는 C 배열처럼 범위를 검사하지 않고, at()은 범위를 벗어나면 out_of_range 예외를 던집니다.
     * 디버깅할 때 at()을 쓰면 잘못된 인덱스가 바로 드러납니다. */
    try {
        cout << scores.at(5) << '\n';
    } catch (const out_of_range &) {
        cout << "[3] scores.at(5)에서 out_of_range 예외가 발생했습니다.\n";
    }

    /* 2차원 표는 vector<vector<int>>로 만드는 경우가 많습니다. 행 수와 각 행의 길이를 실행 중에 정할 수 있어서
     * 코딩 테스트에서 입력 크기에 맞춘 지도나 동적 계획법 표를 만들 때 자주 씁니다.
     * vector(3, 0)은 "0이 3개인 vector"이고, 그런 행을 2개 만들면 2행 3열이 됩니다. */
    vector<vector<int>> grid(2, vector<int>(3, 0));
    grid[0][0] = 1;
    grid[1][2] = 6;

    cout << "[4] 2차원 vector\n";
    for (const auto &row : grid) {
        for (int x : row) {
            cout << x << ' ';
        }
        cout << '\n';
    }

    /* vector<vector<int>>는 각 행이 따로 할당되므로, C의 int grid[2][3]과 달리 0행 끝과 1행 시작이 붙어 있다는 보장이 없습니다.
     * 행마다 길이를 다르게 만들 수도 있습니다. */
    grid[1].push_back(7);
    cout << "1행에만 원소를 추가한 뒤 행 길이: " << grid[0].size() << ", " << grid[1].size() << '\n';

    return 0;
}
