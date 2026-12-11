// student_without_struct.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

void printStudent(const int scores[], char grade) {
    cout << "국어: " << scores[0] << ", 영어: " << scores[1]
         << ", 수학: " << scores[2] << ", 학점: " << grade << '\n';
}

int main() {
    int scores[3] = {90, 85, 95};   // ❶ 국어, 영어, 수학 점수
    char grade = 'A';               // ❷ 학점

    printStudent(scores, grade);    // ❸ 점수와 학점을 인자로 전달

    return 0;
}
