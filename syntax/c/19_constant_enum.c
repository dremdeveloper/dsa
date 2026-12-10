/*
 * Author : 박경록
 * Topic  : 19 상수와 열거형 - #define과 const, 매크로의 괄호 함정, enum으로 방향 다루기, 방향 회전 시뮬레이션
 */
#include <stdio.h>

/* #define은 컴파일하기 전에 이름을 값으로 글자 그대로 바꿔 넣는 매크로입니다. 배열 크기처럼 컴파일할 때
 * 정해져 있어야 하는 값에 씁니다. 스택의 최대 크기를 한 곳에서 정해 두면 나중에 바꿀 때 이 줄만 고치면 됩니다. */
#define CAPACITY 5

/* 매크로는 계산이 아니라 글자를 바꿔 넣는 것이라서 괄호가 없으면 엉뚱한 결과가 나옵니다.
 * SQUARE_WRONG(1 + 2)는 1 + 2 * 1 + 2로 바뀌어 5가 됩니다. 인자와 전체를 모두 괄호로 감싸야 합니다. */
#define SQUARE_WRONG(x) x * x
#define SQUARE(x) ((x) * (x))

/* 열거형(enum)은 서로 관련된 정수 상수에 이름을 붙입니다. 값을 적지 않으면 0부터 1씩 커지므로 UP은 0, RIGHT는 1입니다.
 * 방향을 0, 1, 2, 3 같은 숫자 대신 이름으로 쓰면 코드를 읽는 사람이 뜻을 바로 알 수 있습니다. */
enum Direction { UP, RIGHT, DOWN, LEFT };

int main(void)
{
    /* const를 붙인 변수는 값을 바꿀 수 없습니다. 바꾸려고 하면 컴파일 오류가 나서 실수로 덮어쓰는 일을 막아 줍니다. */
    const int max_score = 100;
    int stack[CAPACITY];
    printf("[1] CAPACITY = %d, 스택 배열의 원소 수 = %zu, max_score = %d\n",
           CAPACITY, sizeof(stack) / sizeof(stack[0]), max_score);

    printf("\n[2] 매크로의 괄호\n");
    printf("SQUARE_WRONG(1 + 2) = %d\n", SQUARE_WRONG(1 + 2));
    printf("SQUARE(1 + 2)       = %d\n", SQUARE(1 + 2));

    /* 방향을 enum 값의 순서대로 시계 방향(위, 오른쪽, 아래, 왼쪽)으로 두면, 오른쪽으로 돌기는 (d + 1) % 4,
     * 왼쪽으로 돌기는 (d + 3) % 4로 계산됩니다. 로봇이나 뱀이 격자 위를 움직이는 시뮬레이션 문제에서 자주 씁니다.
     * 명령 F는 한 칸 앞으로, R은 오른쪽으로 돌기, L은 왼쪽으로 돌기입니다. */
    const char *names[] = {"위", "오른쪽", "아래", "왼쪽"};
    const int dr[] = {-1, 0, 1, 0};
    const int dc[] = {0, 1, 0, -1};
    enum Direction d = UP;
    int r = 2, c = 2;
    const char *commands = "FRFFLF";

    printf("\n[3] 방향 회전 시뮬레이션 (시작 (2, 2), %s쪽)\n", names[d]);
    for (int i = 0; commands[i] != '\0'; i++) {
        if (commands[i] == 'F') {
            r += dr[d];
            c += dc[d];
        } else if (commands[i] == 'R') {
            d = (enum Direction)((d + 1) % 4);
        } else if (commands[i] == 'L') {
            d = (enum Direction)((d + 3) % 4);
        }
        printf("%c: 위치 (%d, %d), 방향 %s\n", commands[i], r, c, names[d]);
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안의 명령 문자열 "FRFFLF"를 사용합니다)
 * Output :
 *   [1] CAPACITY = 5, 스택 배열의 원소 수 = 5, max_score = 100
 *
 *   [2] 매크로의 괄호
 *   SQUARE_WRONG(1 + 2) = 5
 *   SQUARE(1 + 2)       = 9
 *
 *   [3] 방향 회전 시뮬레이션 (시작 (2, 2), 위쪽)
 *   F: 위치 (1, 2), 방향 위
 *   R: 위치 (1, 2), 방향 오른쪽
 *   F: 위치 (1, 3), 방향 오른쪽
 *   F: 위치 (1, 4), 방향 오른쪽
 *   L: 위치 (1, 4), 방향 위
 *   F: 위치 (0, 4), 방향 위
 */
