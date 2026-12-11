// malloc_free.c를 C++로 옮긴 코드입니다. C++에서는 malloc과 free 대신 new[]와 delete[]를 씁니다.
#include <iostream>
#include <new>

using namespace std;

int main() {
    int len = 2;

    // ❶ 동적 할당 수행. new는 sizeof 계산과 형변환이 필요 없습니다.
    // ❷ 기본 new는 실패하면 예외를 던지므로, C처럼 NULL을 확인하려면 nothrow를 붙입니다.
    int *ptr = new (nothrow) int[len];
    if (ptr == nullptr) {
        cout << "메모리 할당 실패 (Memory Allocation Failed)\n";
        return 1;
    }

    // ❸ 할당된 메모리 사용 (쓰기 권한 확인)
    ptr[0] = 10;
    ptr[1] = 20;

    // ❹ 메모리 크기(바이트) 및 기본 정보 출력
    cout << "Array Length  : " << len << '\n';
    cout << "Allocated Size: " << sizeof(int) * len << " bytes (sizeof(int) * " << len << ")\n";
    cout << "----------------------------------------\n";

    // ❺ ptr 자체의 주소(스택)와 ptr이 가리키는 주소(힙)의 차이 확인
    cout << "ptr Variable Address (Stack) : " << static_cast<void *>(&ptr) << '\n';
    cout << "Allocated Memory Addr (Heap) : " << static_cast<void *>(ptr) << '\n';
    cout << "----------------------------------------\n";

    // ❻ 힙에 저장된 실젯값 확인
    cout << "Value at ptr[0]: " << ptr[0] << '\n';
    cout << "Value at ptr[1]: " << ptr[1] << '\n';

    // ❼ 메모리 해제. new[]로 받은 공간은 delete[]로 돌려줍니다.
    delete[] ptr;
    ptr = nullptr;

    return 0;
}
