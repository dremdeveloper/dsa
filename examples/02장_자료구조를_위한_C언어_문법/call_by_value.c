#include <stdio.h>

void change(int x) {
    // ❶ 복사본 x의 값만 15로 변경
    x = 15;
}

int main(void) {
    int y = 30;

    // ❷ y의 값을 복사해 change 함수에 전달
    change(y);

    // ❸ change 호출 뒤 y의 값 출력
    printf("%d\n", y);   // 30
    return 0;
}
