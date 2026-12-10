/*
 * Author : 박경록
 * Topic  : 19 상수와 열거형 - const와 constexpr, enum class, static_cast, 방향 회전 시뮬레이션
 */
#include <array>
#include <iostream>
#include <string>

using namespace std;

/* constexpr은 컴파일할 때 값이 정해지는 상수입니다. C의 #define과 달리 자료형이 있고, 글자를 바꿔 넣는 것이 아니라서
 * 매크로의 괄호 함정 같은 문제가 없습니다. C++에서는 상수에 #define 대신 constexpr을 씁니다. */
constexpr int CAPACITY = 5;
constexpr int square(int x)
{
    return x * x;
}

/* enum class는 범위가 있는 열거형입니다. Direction::UP처럼 이름 앞에 자료형을 붙여야 하고, 정수로 저절로 바뀌지 않아서
 * 방향과 상태 같은 서로 다른 열거형을 실수로 섞어 쓰는 일을 컴파일러가 막아 줍니다. 정수가 필요하면 static_cast로 바꿉니다. */
enum class Direction { UP, RIGHT, DOWN, LEFT };

Direction turn_right(Direction d)
{
    return static_cast<Direction>((static_cast<int>(d) + 1) % 4);
}

Direction turn_left(Direction d)
{
    return static_cast<Direction>((static_cast<int>(d) + 3) % 4);
}

int main()
{
    /* 크기가 constexpr인 값은 배열 크기로 쓸 수 있습니다. */
    array<int, CAPACITY> stack{};
    const int max_score = 100;
    cout << "[1] CAPACITY = " << CAPACITY << ", stack.size() = " << stack.size() << ", max_score = " << max_score << '\n';
    cout << "    square(1 + 2) = " << square(1 + 2) << " (함수라서 괄호 함정이 없습니다)\n";

    /* 시계 방향 순서로 둔 방향에서 오른쪽 돌기는 (d + 1) % 4, 왼쪽 돌기는 (d + 3) % 4입니다.
     * 명령 F는 한 칸 앞으로, R은 오른쪽으로 돌기, L은 왼쪽으로 돌기입니다. */
    const array<string, 4> names = {"위", "오른쪽", "아래", "왼쪽"};
    const array<int, 4> dr = {-1, 0, 1, 0};
    const array<int, 4> dc = {0, 1, 0, -1};
    Direction d = Direction::UP;
    int r = 2, c = 2;

    cout << "\n[2] 방향 회전 시뮬레이션 (시작 (2, 2), " << names[static_cast<int>(d)] << "쪽)\n";
    for (char command : string("FRFFLF")) {
        int index = static_cast<int>(d);
        if (command == 'F') {
            r += dr[index];
            c += dc[index];
        } else if (command == 'R') {
            d = turn_right(d);
        } else if (command == 'L') {
            d = turn_left(d);
        }
        cout << command << ": 위치 (" << r << ", " << c << "), 방향 " << names[static_cast<int>(d)] << '\n';
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안의 명령 문자열 "FRFFLF"를 사용합니다)
 * Output :
 *   [1] CAPACITY = 5, stack.size() = 5, max_score = 100
 *       square(1 + 2) = 9 (함수라서 괄호 함정이 없습니다)
 *
 *   [2] 방향 회전 시뮬레이션 (시작 (2, 2), 위쪽)
 *   F: 위치 (1, 2), 방향 위
 *   R: 위치 (1, 2), 방향 오른쪽
 *   F: 위치 (1, 3), 방향 오른쪽
 *   F: 위치 (1, 4), 방향 오른쪽
 *   L: 위치 (1, 4), 방향 위
 *   F: 위치 (0, 4), 방향 위
 */
