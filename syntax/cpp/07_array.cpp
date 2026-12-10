/*
 * Author : 박경록
 * Topic  : 07 배열 - C 배열, std::array, at()으로 범위 검사, vector 중간에 끼워 넣는 비용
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

    /* vector의 insert는 한 줄이지만, 넣을 자리 뒤의 원소를 모두 한 칸씩 뒤로 옮기므로 원소가 n개면 O(n)입니다.
     * 맨 뒤에 붙이는 push_back만 옮길 원소가 없습니다. vector는 15번 파일(동적 배열)에서 자세히 다루고,
     * 2차원 vector는 08번 파일에서 다룹니다. */
    vector<int> numbers = {10, 20, 30, 40, 50};
    size_t moved = numbers.size() - 1;
    numbers.insert(numbers.begin() + 1, 77);
    cout << "[4] 1번 자리에 77 끼워 넣기 (뒤로 옮겨진 원소 " << moved << "개): ";
    for (int x : numbers) {
        cout << x << ' ';
    }
    cout << '\n';

    return 0;
}

/*
 * Input  : 없음 (코드 안의 scores {90, 72, 85, 60, 100}과 numbers {10, 20, 30, 40, 50}을 사용합니다)
 * Output :
 *   [1] C 배열: 90 72 85 60 100
 *   [2] std::array 길이: 5, 합계: 407
 *   [3] scores.at(5)에서 out_of_range 예외가 발생했습니다.
 *   [4] 1번 자리에 77 끼워 넣기 (뒤로 옮겨진 원소 4개): 10 77 20 30 40 50
 */
