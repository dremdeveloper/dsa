// coefficient_array.c를 C++로 옮긴 코드입니다.
#include <iostream>
#include <vector>

using namespace std;

int main() {
    // ❶ 인덱스를 지수로 삼아 계수 저장
    vector<int> coeff = {7, 3, -2, 0, 0, 3};
    int deg = 5;
    bool first = true;

    // ❷ 최고차항부터 거꾸로 순회, 계수가 0인 항은 건너뜀
    for (int i = deg; i >= 0; i--) {
        if (coeff[i] == 0)
            continue;

        // ❸ 첫 항은 계수만, 이후 항은 부호와 함께 출력 (showpos는 양수 앞에 +를 붙입니다)
        if (first) {
            cout << coeff[i];
            first = false;
        } else {
            cout << ' ' << showpos << coeff[i] << noshowpos;
        }

        // ❹ 지수가 1 이상이면 x^지수 출력
        if (i >= 1)
            cout << "x^" << i;
    }
    cout << '\n';

    return 0;
}
