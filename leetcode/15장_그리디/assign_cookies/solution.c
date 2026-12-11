/* 455. Assign Cookies */
#include <stdlib.h>

static int compareInt(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

int findContentChildren(int* g, int gSize, int* s, int sSize) {
    qsort(g, gSize, sizeof(int), compareInt);   /* 아이의 욕심 */
    qsort(s, sSize, sizeof(int), compareInt);   /* 쿠키 크기 */

    int child = 0;
    for (int cookie = 0; cookie < sSize && child < gSize; cookie++) {
        if (s[cookie] >= g[child]) {
            child++;    /* 욕심이 가장 작은 아이에게 이 쿠키를 줍니다. */
        }               /* 못 주는 쿠키는 다른 아이에게도 작으니 버립니다. */
    }
    return child;
}
