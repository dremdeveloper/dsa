// offset_array.c를 C++로 옮긴 코드입니다.
#include <cstdio>

const int GRID_SIZE = 5;
const int DIR_COUNT = 8;

// ❶ 좌표를 나타낼 구조체 선언 (배열 관례상 y, x 순서)
struct Point {
    int y;
    int x;
};

// ❷ 해당 좌표가 배열 내 범위인지 확인
bool isValid(int y, int x) {
    return (y >= 0 && y < GRID_SIZE && x >= 0 && x < GRID_SIZE);
}

int main() {
    Point cur = {0, 2};     // y=0 (맨 위), x=2 (중앙)

    // ❸ 8방향 오프셋
    int dy[DIR_COUNT] = {-1, -1, -1, 0, 1, 1,  1,  0};
    int dx[DIR_COUNT] = {-1,  0,  1, 1, 1, 0, -1, -1};

    const char *dirName[DIR_COUNT] = {
        "NW", "N ", "NE", "E ", "SE", "S ", "SW", "W "
    };

    // 칸 너비를 맞춘 표는 printf가 간단해서 그대로 씁니다.
    printf("Pos: (y=%d, x=%d) / Grid: %dx%d\n", cur.y, cur.x, GRID_SIZE, GRID_SIZE);
    printf("----------------------------------\n");
    printf("Dir  Offset    Next     Check\n");
    printf("----------------------------------\n");

    // ❹ 현재좌표 기준 주변 8방향을 순회
    for (int i = 0; i < DIR_COUNT; i++) {
        int ny = cur.y + dy[i];
        int nx = cur.x + dx[i];

        printf("%s   (%2d,%2d) -> (%2d,%2d) ", dirName[i], dy[i], dx[i], ny, nx);
        if (isValid(ny, nx)) {
            printf("[OK]\n");
        } else {
            printf("[OUT]\n");
        }
    }
    printf("----------------------------------\n");

    return 0;
}
