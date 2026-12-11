#include <stdio.h>

struct Student { // 구조체 정의
   int id;
   char name[20];
   double score;
};
int main(void)
{
   struct Student s1 = {1001, "Kim", 85.5}; // ❶ 선언과 초기화
   printf("%d %s %.1f\n", s1.id, s1.name, s1.score); // ❷ 읽기
   s1.score = 90.0;                       // ❸ 점수 변경
   printf("%.1f\n", s1.score);             // ❹ 변경 확인
   return 0;
}
