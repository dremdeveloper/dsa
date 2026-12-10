/*
 * Author : 박경록
 * Topic  : 24 표준 라이브러리 자료구조 - C에는 없는 것, qsort와 bsearch, 배열로 바로 쓰는 스택과 큐
 */
#include <stdio.h>
#include <stdlib.h>

int compare_int(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void)
{
    /* C 표준 라이브러리에는 스택, 큐, 우선순위 큐, 해시 테이블 같은 자료구조가 없습니다. 파이썬, C++, 자바에서는
     * 한 줄로 쓰는 것들을 C에서는 직접 만들어야 하고, 그래서 C로 자료구조를 공부하면 내부가 어떻게 움직이는지 그대로 보입니다.
     * 표준 라이브러리가 주는 것은 정렬(qsort)과 정렬된 배열에서의 이진 탐색(bsearch) 정도입니다. */
    int data[] = {42, 7, 19, 73, 7, 58};
    int n = sizeof(data) / sizeof(data[0]);
    qsort(data, n, sizeof(int), compare_int);
    printf("[1] qsort로 정렬: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");

    /* bsearch는 정렬된 배열에서 값을 찾아 그 원소의 주소를, 없으면 NULL을 돌려줍니다. 탐색 범위를 반씩 줄여 가므로 O(log n)입니다.
     * 돌려받은 주소에서 배열 시작 주소를 빼면 인덱스가 됩니다. 같은 값이 여러 개면 그중 어느 것을 돌려줄지는 정해져 있지 않습니다. */
    int targets[] = {19, 20};
    printf("\n[2] bsearch로 찾기\n");
    for (int i = 0; i < 2; i++) {
        int *found = bsearch(&targets[i], data, n, sizeof(int), compare_int);
        if (found != NULL) {
            printf("%d: %d번 인덱스\n", targets[i], (int)(found - data));
        } else {
            printf("%d: 찾지 못했습니다\n", targets[i]);
        }
    }

    /* 코딩 테스트에서 C로 스택이 필요하면 배열과 top 변수 하나로 바로 만들어 씁니다. 넣을 때는 stack[top++],
     * 꺼낼 때는 stack[--top]이며, 나중에 넣은 것이 먼저 나옵니다(LIFO). */
    int stack[10];
    int top = 0;
    for (int v = 1; v <= 3; v++) {
        stack[top++] = v;
    }
    printf("\n[3] 배열 스택에서 꺼낸 순서: ");
    while (top > 0) {
        printf("%d ", stack[--top]);
    }
    printf("\n");

    /* 큐는 배열과 front, rear 두 변수로 만듭니다. 먼저 넣은 것이 먼저 나옵니다(FIFO). 이렇게 만들면 앞에서 꺼낸 칸을
     * 다시 쓰지 못해 공간이 낭비되는데, 이 문제를 나머지 연산으로 해결한 것이 원형 큐입니다(02번 파일 참고). */
    int queue[10];
    int front = 0, rear = 0;
    for (int v = 1; v <= 3; v++) {
        queue[rear++] = v;
    }
    printf("[4] 배열 큐에서 꺼낸 순서: ");
    while (front < rear) {
        printf("%d ", queue[front++]);
    }
    printf("\n");

    return 0;
}

/*
 * Input  : 없음 (코드 안의 배열 {42, 7, 19, 73, 7, 58}을 사용합니다)
 * Output :
 *   [1] qsort로 정렬: 7 7 19 42 58 73
 *
 *   [2] bsearch로 찾기
 *   19: 2번 인덱스
 *   20: 찾지 못했습니다
 *
 *   [3] 배열 스택에서 꺼낸 순서: 3 2 1
 *   [4] 배열 큐에서 꺼낸 순서: 1 2 3
 */
