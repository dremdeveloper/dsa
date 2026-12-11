// exponent_coefficient_array.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX_TERMS = 10;

int main() {
    int nTerms = 4;

    // ❶ 계수 배열과 지수 배열
    int coefs[MAX_TERMS] = {3, -2, 3, 7};
    int exps[MAX_TERMS]  = {5,  2, 1, 0};

    for (int i = 0; i < nTerms; i++) {
        // ❷ 첫 번째 항이 아니고 양수면, 연결 기호(+)를 출력
        if (i > 0 && coefs[i] > 0) {
            cout << '+';
        }

        // ❸ 지수와 계수 출력
        cout << coefs[i];
        if (exps[i] > 0) {
            cout << "x^" << exps[i] << ' ';
        }
    }
    cout << '\n';

    return 0;
}
