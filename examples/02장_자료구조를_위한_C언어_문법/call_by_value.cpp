// call_by_value.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

void change(int x) {
    // ❶ 복사본 x의 값만 15로 변경
    x = 15;
    (void)x;        // 바꾼 값을 쓰지 않는다는 경고를 막습니다. 복사본만 바뀐다는 것이 이 예제의 요점입니다.
}

// C++에서는 참조(&)로 받으면 원본을 바꿀 수 있습니다. 비교를 위해 넣었지만 main에서는 부르지 않습니다.
void changeByReference(int &x) {
    x = 15;
}

int main() {
    int y = 30;

    // ❷ y의 값을 복사해 change 함수에 전달
    change(y);

    // ❸ change 호출 뒤 y의 값 출력
    cout << y << '\n';      // 30
    return 0;
}
