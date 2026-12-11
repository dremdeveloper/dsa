// array_vs_pointer.c를 C++로 옮긴 코드입니다. C++에서도 배열과 포인터의 관계는 C와 같습니다.
#include <iostream>

using namespace std;

int main() {
    int arr[3] = {3, 2, 7};     // ❶ int형 원소 3개를 저장하는 배열 선언
    int *p = arr;               // ❷ 배열의 첫 번째 원소 주소를 포인터 p에 저장

    cout << sizeof(arr) << '\n';    // ❸ 배열 전체 크기 출력
    cout << sizeof(p) << '\n';      // ❹ 포인터 변수 자체 크기 출력
    return 0;
}
