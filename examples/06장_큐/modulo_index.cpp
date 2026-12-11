// modulo_index.c를 C++로 옮긴 코드입니다.
#include <iostream>

using namespace std;

// ❶ 배열 크기를 4로 정의
const int MAX_SIZE = 4;

int main() {
    int arr[MAX_SIZE] = {10, 20, 30, 40};

    // ❷ i를 MAX_SIZE로 나눈 나머지를 인덱스로 사용
    for (int i = 0; i < 8; i++) {
        int idx = i % MAX_SIZE;
        cout << "i = " << i << ", idx = " << idx << ", val = " << arr[idx] << '\n';
    }
    return 0;
}
