// term_struct_array.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

const int MAX_TERMS = 10;

// ❶ 구조체 정의
struct Term {
    int coef;   // 계수
    int expon;  // 지수
};

int main() {
    int nTerms = 4;

    // ❷ 구조체 배열 초기화: {계수, 지수}
    Term terms[MAX_TERMS] = {
        {3, 5}, {-2, 2}, {3, 1}, {7, 0}
    };

    for (int i = 0; i < nTerms; i++) {
        if (i > 0 && terms[i].coef > 0) {
            cout << '+';
        }

        cout << terms[i].coef;

        if (terms[i].expon > 0) {
            cout << "x^" << terms[i].expon << ' ';
        }
    }
    cout << '\n';

    return 0;
}
