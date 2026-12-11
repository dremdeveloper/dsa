// struct_define.c를 C++로 옮긴 코드입니다.
// C++에서는 구조체 이름을 그대로 자료형 이름으로 쓸 수 있어서, C처럼 typedef로 별칭을 따로 만들 필요가 적습니다.
// C의 여섯 가지 선언 방법은 C++에서도 대부분 그대로 컴파일됩니다. 아래는 C++에서 흔히 쓰는 모양입니다.

// ❶ 구조체 정의와 변수 선언을 분리. C++에서는 struct 없이 Student1만 써도 됩니다.
struct Student1 { int id; double score; };
Student1 s1;

// ❷ 구조체 정의와 동시에 변수 선언
struct Student2 { int id; double score; } s2;

// ❸ 구조체 이름 없이 변수 선언
struct { int id; double score; } s3;

// ❹ C++에서는 typedef 없이도 Student4가 바로 자료형 이름입니다.
struct Student4 { int id; double score; };
Student4 s4;

// ❺ 이름 없는 구조체에 별칭 지정. C++11부터는 using으로도 별칭을 만들 수 있습니다.
typedef struct { int id; double score; } Student5;
Student5 s5;

// ❻ 이미 정의한 자료형에 별칭 지정 (using 문법)
using Student6 = Student1;
Student6 s6;

int main() {
    // 출력은 없습니다. 선언 방법이 모두 컴파일되는지 확인하는 예제입니다.
    (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6;
    return 0;
}
