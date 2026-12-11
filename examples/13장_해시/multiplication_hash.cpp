// multiplication_hash.c를 C++로 옮긴 코드입니다.
// 함수 이름 hash가 std::hash와 겹치지 않도록 using namespace std를 쓰지 않고 std::를 붙입니다.
#include <iostream>

const int M = 8;
const double A = 0.618034;
const int EMPTY = -1;

int table[M] = {EMPTY, EMPTY, EMPTY, EMPTY,
                EMPTY, EMPTY, EMPTY, EMPTY};

int hash(int key) {
    // ❶ 키에 상수 A를 곱함
    double product = key * A;

    // ❷ 소수 부분에 M을 곱해 버킷을 선택
    double fraction = product - (int)product;
    return (int)(M * fraction);
}

int insert(int key) {
    int index = hash(key);

    if (table[index] != EMPTY) return 0;
    table[index] = key;
    return 1;
}

int search(int key) {
    // ❸ 삽입할 때와 같은 해시 함수를 사용
    int index = hash(key);

    // ❹ 선택된 버킷의 키와 비교
    return table[index] == key;
}

int main() {
    insert(10);
    insert(17);
    insert(24);

    if (search(17)) std::cout << "17을 찾았습니다.\n";
    else std::cout << "17이 없습니다.\n";

    return 0;
}
