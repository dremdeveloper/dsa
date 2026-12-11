/* 200. Number of Islands */
#include <stdlib.h>

int numIslands(char** grid, int gridSize, int* gridColSize) {
    int rows = gridSize, cols = gridColSize[0];
    int *queue = malloc(sizeof(int) * rows * cols);   /* 칸 번호 r * cols + c를 넣습니다. */
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    int islands = 0;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (grid[r][c] != '1') {
                continue;
            }

            /* 새 섬을 찾았습니다. 이어진 땅을 모두 '0'으로 바꿔 다시 세지 않게 합니다. */
            islands++;
            int front = 0, rear = 0;
            grid[r][c] = '0';
            queue[rear++] = r * cols + c;

            while (front < rear) {
                int cur = queue[front++];
                int cr = cur / cols, cc = cur % cols;

                for (int d = 0; d < 4; d++) {
                    int nr = cr + dr[d], nc = cc + dc[d];
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '1') {
                        grid[nr][nc] = '0';     /* 큐에 넣을 때 표시합니다. */
                        queue[rear++] = nr * cols + nc;
                    }
                }
            }
        }
    }

    free(queue);
    return islands;
}
