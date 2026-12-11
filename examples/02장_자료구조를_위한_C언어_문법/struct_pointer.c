#include <stdio.h>

struct Student {
    int id;
    char name[20];
    double score;
};

void updateScore(struct Student *ptr)
{
    (*ptr).score = 90.0;  // ❶ 기존 구조체의 점수 변경
}

int main(void)
{
    struct Student s1 = {1001, "Kim", 85.5};

    updateScore(&s1); // ❷ 구조체의 주소 전달

    printf("%.1f\n", s1.score);
    return 0;
}
