// ❶ 구조체 정의와 변수 선언을 분리
struct Student1 { int id; double score; };
struct Student1 s1;

// ❷ 구조체 정의와 동시에 변수 선언
struct Student2 { int id; double score; } s2;

// ❸ 구조체 이름 없이 변수 선언
struct { int id; double score; } s3;

// ❹ 이름 있는 구조체를 정의하면서 별칭 지정
typedef struct Student4 { int id; double score; } Student4;
Student4 s4;

// ❺ 구조체 이름 없이 정의하면서 별칭 지정
typedef struct { int id; double score; } Student5;
Student5 s5;

// ❻ 이미 정의한 구조체에 별칭 지정
typedef struct Student1 Student1;
Student1 s6;

int main(void)
{
    return 0;
}
