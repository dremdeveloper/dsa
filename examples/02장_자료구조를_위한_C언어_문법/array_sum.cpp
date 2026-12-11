// array_sum.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

int main() {
    int arr[3] = {13, 25, 17};
    int sum = 0;

    // ❶ 배열의 모든 원소를 차례로 sum에 더하기
    for (int x : arr) {         // 범위 기반 for문은 배열 크기를 알아서 셉니다.
        sum += x;
    }

    // ❷ 합계 출력
    cout << sum << '\n';
    return 0;
}
