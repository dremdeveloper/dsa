/*
 * Author : 박경록
 * Topic  : 08 2차원 배열과 격자 - 선언과 초기화, 행 우선 저장, 함수에 넘기기, 상하좌우 이웃과 범위 검사
 */
#include <stdio.h>

#define ROWS 3
#define COLS 4

/* 2차원 배열을 함수에 넘길 때는 열의 개수를 꼭 적어야 합니다. 컴파일러가 grid[r][c]의 위치를
 * "시작 주소 + (r * 열 개수 + c) * 원소 크기"로 계산하기 때문입니다. 행의 개수는 따로 넘깁니다. */
void print_grid(int grid[][COLS], int rows)
{
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < COLS; c++) {
            printf("%d ", grid[r][c]);
        }
        printf("\n");
    }
}

int main(void)
{
    /* 2차원 배열은 행(가로줄)과 열(세로줄)로 된 표입니다. 미로 찾기의 지도, 그래프의 인접 행렬, 동적 계획법의 표를 만들 때 씁니다.
     * 여기서는 0을 길, 1을 벽으로 정한 3행 4열 지도를 만듭니다. */
    int grid[ROWS][COLS] = {
        {0, 1, 0, 0},
        {0, 0, 0, 1},
        {1, 0, 1, 0}
    };
    printf("[1] 3행 4열 지도 (0은 길, 1은 벽)\n");
    print_grid(grid, ROWS);

    /* 메모리에는 0행이 끝나면 바로 1행이 이어지는 식으로 한 줄로 저장됩니다(행 우선 저장).
     * 그래서 행을 바깥 반복문, 열을 안쪽 반복문으로 도는 것이 메모리를 순서대로 읽는 방향입니다. */
    printf("\n[2] grid[0][3]에서 grid[1][0]까지 주소 차이: %d바이트\n",
           (int)((char *)&grid[1][0] - (char *)&grid[0][3]));

    /* 격자에서 상하좌우 이웃을 볼 때는 방향마다 행과 열의 변화량을 배열로 만들어 두고 반복문으로 돕니다.
     * 이웃 칸이 지도 밖이면 grid를 읽기 전에 건너뛰어야 합니다. 이 범위 검사를 빠뜨리는 것은 격자 문제에서 자주 하는 실수입니다. */
    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    const char *names[4] = {"위", "아래", "왼쪽", "오른쪽"};
    int starts[2][2] = {{1, 1}, {0, 0}};

    for (int s = 0; s < 2; s++) {
        int r = starts[s][0];
        int c = starts[s][1];
        int open = 0;
        printf("\n[%d] (%d, %d)의 이웃\n", s + 3, r, c);
        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            if (nr < 0 || nr >= ROWS || nc < 0 || nc >= COLS) {
                printf("%s: 지도 밖\n", names[d]);
                continue;
            }
            printf("%s: (%d, %d) %s\n", names[d], nr, nc, grid[nr][nc] == 0 ? "길" : "벽");
            if (grid[nr][nc] == 0) {
                open++;
            }
        }
        printf("갈 수 있는 이웃: %d칸\n", open);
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
 *   [2] grid[0][3]에서 grid[1][0]까지 주소 차이: 4바이트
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
