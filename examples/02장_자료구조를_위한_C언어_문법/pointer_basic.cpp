// pointer_basic.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

int main() {
    int num = 10;
    int *ptr;           // ❶ int형 변수를 가리킬 포인터 선언
    ptr = &num;         // ❷ ptr에 num의 주소 저장

    cout << *ptr << '\n';   // ❸ ptr이 가리키는 변수의 값을 읽어 출력

    *ptr = 20;              // ❹ ptr이 가리키는 변수의 값을 20으로 변경
    cout << num << '\n';    // ❺ num의 변경된 값을 출력

    // C++에는 참조도 있습니다. int &ref = num; 으로 만들면 ref = 30; 이 num을 바로 바꿉니다.
    return 0;
}
