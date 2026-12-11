// struct_pointer.c를 C++로 옮긴 코드입니다.
#include <cstdio>
#include <string>

using namespace std;

struct Student {
    int id;
    string name;
    double score;
};

void updateScore(Student *ptr) {
    (*ptr).score = 90.0;    // ❶ 기존 구조체의 점수 변경. ptr->score = 90.0; 과 같습니다.
}

// C++에서는 참조로 받아도 원본이 바뀝니다. 비교를 위해 넣었지만 main에서는 부르지 않습니다.
void updateScoreByReference(Student &s) {
    s.score = 90.0;
}

int main() {
    Student s1 = {1001, "Kim", 85.5};

    updateScore(&s1);       // ❷ 구조체의 주소 전달

    printf("%.1f\n", s1.score);
    return 0;
}
