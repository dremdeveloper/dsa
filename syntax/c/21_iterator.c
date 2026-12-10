/*
 * Author : 박경록
 * Topic  : 21 반복자와 순회 - 인덱스와 포인터로 순회, 끝 바로 다음 위치, 연결 리스트 순회, 순회하며 지우기
 */
#include <stdio.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

int main(void)
{
    int arr[] = {10, 20, 30, 40};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("[1] 인덱스로 순회: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* 포인터로도 순회할 수 있습니다. begin은 첫 원소를, end는 마지막 원소의 바로 다음 위치를 가리킵니다.
     * end는 비교에만 쓰고 그 자리의 값은 읽지 않습니다. 이렇게 "끝 바로 다음"을 기준으로 삼으면 원소가 0개일 때
     * begin == end가 되어 반복이 자연스럽게 0번 돕니다. C++의 begin()과 end()도 같은 약속을 따릅니다. */
    const int *begin = arr;
    const int *end = arr + n;
    printf("[2] 포인터로 순회: ");
    for (const int *p = begin; p != end; p++) {
        printf("%d ", *p);
    }
    printf("\n");

    /* 거꾸로 돌 때는 p = end에서 시작해 값을 읽기 전에 먼저 p--를 합니다. for (p = end - 1; p >= begin; p--)로 쓰면
     * 마지막에 첫 원소보다 앞을 가리키는 포인터를 만들게 되는데, C에서는 이런 포인터를 만드는 것 자체가 허용되지 않습니다. */
    printf("    거꾸로: ");
    for (const int *p = end; p != begin;) {
        p--;
        printf("%d ", *p);
    }
    printf("\n");

    /* 연결 리스트도 순회하는 모양은 같고, 다음 위치를 구하는 방법만 p++ 대신 cur = cur->next로 바뀝니다.
     * 끝은 end 대신 NULL입니다. 자료구조가 달라도 "시작, 끝인지 확인, 다음으로 이동"이라는 순회의 틀은 같습니다. */
    Node n3 = {30, NULL};
    Node n2 = {20, &n3};
    Node n1 = {10, &n2};
    printf("\n[3] 연결 리스트 순회: ");
    for (Node *cur = &n1; cur != NULL; cur = cur->next) {
        printf("%d ", cur->data);
    }
    printf("\n");

    /* 배열을 순회하면서 조건에 맞는 원소를 지울 때 하나 지울 때마다 뒤를 당기면 O(n²)이 됩니다.
     * 읽는 위치(read)와 쓰는 위치(write)를 따로 두고 남길 원소만 앞으로 옮기면 한 번 순회로 O(n)에 끝납니다.
     * C++의 remove 함수와 파이썬의 리스트 컴프리헨션이 하는 일이 이것입니다. */
    int data[] = {1, 2, 2, 3, 4, 4, 5};
    int size = 7;
    int write = 0;
    for (int read = 0; read < size; read++) {
        if (data[read] % 2 != 0) {
            data[write] = data[read];
            write++;
        }
    }
    size = write;
    printf("\n[4] 짝수를 지운 결과: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", data[i]);
    }
    printf("(원소 %d개)\n", size);

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 배열과 노드를 사용합니다)
 * Output :
 *   [1] 인덱스로 순회: 10 20 30 40
 *   [2] 포인터로 순회: 10 20 30 40
 *       거꾸로: 40 30 20 10
 *
 *   [3] 연결 리스트 순회: 10 20 30
 *
 *   [4] 짝수를 지운 결과: 1 3 5 (원소 3개)
 */
