// struct_member.c를 C++로 옮긴 코드입니다.
#include <cstdio>
#include <iostream>
#include <string>

using namespace std;

struct Student {        // 구조체 정의
    int id;
    string name;        // C의 char name[20] 대신 길이 제한이 없는 string을 씁니다.
    double score;
};

int main() {
    Student s1 = {1001, "Kim", 85.5};       // ❶ 선언과 초기화
    printf("%d %s %.1f\n", s1.id, s1.name.c_str(), s1.score);     // ❷ 읽기 (소수점 한 자리는 printf가 간단합니다)
    s1.score = 90.0;                        // ❸ 점수 변경
    printf("%.1f\n", s1.score);             // ❹ 변경 확인
    return 0;
}
