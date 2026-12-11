#include <stdio.h>

int main(void)
{
    int arr[3] = {3, 2, 7};  // ❶ int형 원소 3개를 저장하는 배열 선언
    int *p = arr;            // ❷ 배열의 첫 번째 원소 주소를 포인터 p에 저장

    printf("%zu\n", sizeof(arr)); // ❸ 배열 전체 크기 출력
    printf("%zu\n", sizeof(p));   // ❹ 포인터 변수 자체 크기 출력

    return 0;
}
