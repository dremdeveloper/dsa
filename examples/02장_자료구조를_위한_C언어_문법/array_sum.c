#include <stdio.h>
int main(void) {
    int arr[3] = {13, 25, 17};
    int sum = 0;

    // ❶ 배열의 모든 원소를 차례로 sum에 더하기
    for (int i = 0; i < 3; i++) {
        sum += arr[i];
    }

    // ❷ 합계 출력
    printf("%d\n", sum);
    return 0;
}
