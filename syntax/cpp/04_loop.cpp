/*
 * Author : 박경록
 * Topic  : 04 반복문 - for와 범위 기반 for, while, break와 continue, size_t로 거꾸로 돌 때의 함정, 반복 횟수 세기
 */
#include <iostream>
#include <vector>

using namespace std;

int main()
{
    vector<int> arr = {4, 8, 15, 16, 23, 42};

    /* 범위 기반 for 문은 컨테이너의 원소를 처음부터 끝까지 차례로 꺼냅니다. 인덱스가 필요 없을 때 쓰면 실수할 곳이 줄어듭니다.
     * 원소를 바꾸려면 for (int &x : arr)처럼 참조(&)로 받아야 합니다(12번 파일). */
    cout << "[1] 범위 기반 for: ";
    for (int x : arr) {
        cout << x << ' ';
    }
    cout << '\n';

    /* arr.size()는 부호 없는 정수(size_t)를 돌려줍니다. for (size_t i = arr.size() - 1; i >= 0; i--)로 쓰면
     * size_t는 0보다 작아질 수 없어서 i >= 0이 항상 참이 되고, 0에서 1을 빼는 순간 아주 큰 수가 되어 배열 밖을 읽습니다.
     * 거꾸로 돌 때는 int로 바꾼 인덱스를 쓰거나 i > 0 조건으로 바꿉니다. */
    cout << "    거꾸로: ";
    for (int i = static_cast<int>(arr.size()) - 1; i >= 0; i--) {
        cout << arr[i] << ' ';
    }
    cout << '\n';

    /* n을 1이 될 때까지 2로 나누면 약 log2(n)번 돕니다. 이진 탐색의 반복 횟수입니다. */
    int n = 1000000;
    int steps = 0;
    while (n > 1) {
        n /= 2;
        steps++;
    }
    cout << "\n[2] while: 1000000을 2로 계속 나누면 " << steps << "번 만에 1이 됩니다\n";

    /* 찾는 순간 break로 멈추고, continue로 조건에 맞지 않는 회차를 건너뜁니다. */
    int target = 16;
    int found = -1;
    for (int i = 0; i < static_cast<int>(arr.size()); i++) {
        if (arr[i] == target) {
            found = i;
            break;
        }
    }
    cout << "\n[3] break: 찾는 값 " << target << ", 위치 " << found << "번 인덱스\n";
    cout << "    continue로 홀수만 건너뛰기: ";
    for (int x : arr) {
        if (x % 2 != 0) {
            continue;
        }
        cout << x << ' ';
    }
    cout << '\n';

    /* 서로 다른 두 원소의 쌍을 모두 보면 n(n-1)/2번 돌아 O(n²)이 됩니다. n이 10배면 반복은 약 100배입니다. */
    cout << "\n[4] 이중 반복문의 반복 횟수\n";
    for (int size : {10, 100, 1000}) {
        long long count = 0;
        for (int i = 0; i < size; i++) {
            for (int j = i + 1; j < size; j++) {
                count++;
            }
        }
        cout << "n = " << size << ": " << count << "번\n";
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 범위 기반 for: 4 8 15 16 23 42
 *       거꾸로: 42 23 16 15 8 4
 *
 *   [2] while: 1000000을 2로 계속 나누면 19번 만에 1이 됩니다
 *
 *   [3] break: 찾는 값 16, 위치 3번 인덱스
 *       continue로 홀수만 건너뛰기: 4 8 16 42
 *
 *   [4] 이중 반복문의 반복 횟수
 *   n = 10: 45번
 *   n = 100: 4950번
 *   n = 1000: 499500번
 */
