/* 435. Non-overlapping Intervals */
#include <stdlib.h>

static int compareEnd(const void *a, const void *b) {
    const int *x = *(const int *const *)a;
    const int *y = *(const int *const *)b;
    return (x[1] > y[1]) - (x[1] < y[1]);   /* 끝나는 시간이 빠른 순서 */
}

int eraseOverlapIntervals(int** intervals, int intervalsSize, int* intervalsColSize) {
    (void)intervalsColSize;     /* 구간은 항상 두 칸이라 쓰지 않습니다. */

    qsort(intervals, intervalsSize, sizeof(int *), compareEnd);

    int kept = 0;
    long long lastEnd = -100000LL;      /* 어떤 시작보다도 작은 값 */
    for (int i = 0; i < intervalsSize; i++) {
        if (intervals[i][0] >= lastEnd) {   /* 끝점이 닿기만 하는 것은 겹친 게 아닙니다. */
            kept++;
            lastEnd = intervals[i][1];
        }
    }
    return intervalsSize - kept;
}
