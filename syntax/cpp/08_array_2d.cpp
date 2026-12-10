/*
 * Author : 박경록
 * Topic  : 08 2차원 배열과 격자 - vector<vector<int>>, 행마다 따로 잡히는 메모리, 상하좌우 이웃과 범위 검사
 */
#include <iostream>
#include <string>
#include <vector>

using namespace std;

/* 2차원 vector는 참조로 넘기면 복사 없이 함수에 전달됩니다. C 배열처럼 열 개수를 따로 적지 않아도 됩니다. */
void print_grid(const vector<vector<int>> &grid)
{
    for (const auto &row : grid) {
        for (int x : row) {
            cout << x << ' ';
        }
        cout << '\n';
    }
}

int main()
{
    /* vector<vector<int>> grid(3, vector<int>(4, 0))처럼 행 수와 열 수를 실행 중에 정할 수 있어서
     * 코딩 테스트에서 입력 크기에 맞춘 지도나 동적 계획법 표를 만들 때 자주 씁니다. 0은 길, 1은 벽입니다. */
    vector<vector<int>> grid = {
        {0, 1, 0, 0},
        {0, 0, 0, 1},
        {1, 0, 1, 0},
    };
    int rows = static_cast<int>(grid.size());
    int cols = static_cast<int>(grid[0].size());
    cout << "[1] " << rows << "행 " << cols << "열 지도 (0은 길, 1은 벽)\n";
    print_grid(grid);

    /* 빈 표는 vector<vector<int>>(행 수, vector<int>(열 수, 초깃값))으로 만듭니다.
     * 각 행이 따로 할당되므로 C의 int grid[3][4]와 달리 0행 끝과 1행 시작이 메모리에서 붙어 있다는 보장이 없고,
     * 행마다 길이를 다르게 만들 수도 있습니다. */
    vector<vector<int>> table(2, vector<int>(3, 0));
    table[1].push_back(7);
    cout << "\n[2] 빈 표를 만든 뒤 1행에만 원소 추가: 행 길이 " << table[0].size() << ", " << table[1].size() << '\n';

    /* 상하좌우 이웃은 방향별 변화량 배열로 돌고, 지도 밖인지 먼저 검사한 뒤에 grid를 읽습니다.
     * []는 범위를 검사하지 않으므로 검사를 빠뜨리면 다른 메모리를 읽습니다. */
    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    const string names[4] = {"위", "아래", "왼쪽", "오른쪽"};
    const int starts[2][2] = {{1, 1}, {0, 0}};

    for (int s = 0; s < 2; s++) {
        int r = starts[s][0];
        int c = starts[s][1];
        int open = 0;
        cout << "\n[" << s + 3 << "] (" << r << ", " << c << ")의 이웃\n";
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) {
                cout << names[d] << ": 지도 밖\n";
                continue;
            }
            cout << names[d] << ": (" << nr << ", " << nc << ") " << (grid[nr][nc] == 0 ? "길" : "벽") << '\n';
            if (grid[nr][nc] == 0) {
                open++;
            }
        }
        cout << "갈 수 있는 이웃: " << open << "칸\n";
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 3행 4열 지도를 사용합니다)
 * Output :
 *   [1] 3행 4열 지도 (0은 길, 1은 벽)
 *   0 1 0 0
 *   0 0 0 1
 *   1 0 1 0
 *
 *   [2] 빈 표를 만든 뒤 1행에만 원소 추가: 행 길이 3, 4
 *
 *   [3] (1, 1)의 이웃
 *   위: (0, 1) 벽
 *   아래: (2, 1) 길
 *   왼쪽: (1, 0) 길
 *   오른쪽: (1, 2) 길
 *   갈 수 있는 이웃: 3칸
 *
 *   [4] (0, 0)의 이웃
 *   위: 지도 밖
 *   아래: (1, 0) 길
 *   왼쪽: 지도 밖
 *   오른쪽: (0, 1) 벽
 *   갈 수 있는 이웃: 1칸
 */
