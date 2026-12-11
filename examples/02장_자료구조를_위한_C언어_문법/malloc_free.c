#include <stdio.h>
#include <stdlib.h>

int main() {

    int len = 2;

    // ❶ 동적 할당 수행
    int *ptr = (int*)malloc(sizeof(int) * len);

    // ❷ 메모리 할당 실패 시 예외 처리
    if (ptr == NULL) {
        printf("메모리 할당 실패 (Memory Allocation Failed)\n");
        return 1;
    }

    // ❸ 할당된 메모리 사용 (쓰기 권한 확인)
    ptr[0] = 10;
    ptr[1] = 20;

    // ❹ 메모리 크기(바이트) 및 기본 정보 출력
    printf("Array Length  : %d\n", len);
    printf("Allocated Size: %zu bytes (sizeof(int) * %d)\n", sizeof(int) * len, len);
    printf("----------------------------------------\n");

    // ❺ ptr 자체의 주소(스택)와 ptr이 가리키는 주소(힙)의 차이 확인
    printf("ptr Variable Address (Stack) : %p\n", (void*)&ptr);
    printf("Allocated Memory Addr (Heap) : %p\n", (void*)ptr);
    printf("----------------------------------------\n");

    // ❻ 힙에 저장된 실젯값 확인
    printf("Value at ptr[0]: %d\n", ptr[0]);
    printf("Value at ptr[1]: %d\n", ptr[1]);

    // ❼ 메모리 해제
    free(ptr);
    ptr = NULL;   // 해제한 메모리를 가리키지 않도록 비우기

    return 0;
}
