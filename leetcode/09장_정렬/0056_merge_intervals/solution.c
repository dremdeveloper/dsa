/* 56. Merge Intervals */
#include <stdlib.h>

/* 시작점 기준 오름차순입니다. 뺄셈 대신 비교해서 int 오버플로를 피합니다. */
static int compareStart(const void *a, const void *b) {
    const int *x = *(const int * const *)a;
    const int *y = *(const int * const *)b;

    return (x[0] > y[0]) - (x[0] < y[0]);
}

int** merge(int** intervals, int intervalsSize, int* intervalsColSize,
            int* returnSize, int** returnColumnSizes) {
    int **result = malloc(sizeof(int *) * intervalsSize);
    int count = 0;

    (void)intervalsColSize;
    *returnColumnSizes = malloc(sizeof(int) * intervalsSize);

    qsort(intervals, intervalsSize, sizeof(int *), compareStart);

    for (int i = 0; i < intervalsSize; i++) {
        int start = intervals[i][0];
        int end = intervals[i][1];

        if (count > 0 && start <= result[count - 1][1]) {
            /* 마지막 구간과 겹치면 끝점만 늘립니다. */
            if (end > result[count - 1][1]) {
                result[count - 1][1] = end;
            }
        } else {
            result[count] = malloc(sizeof(int) * 2);
            result[count][0] = start;
            result[count][1] = end;
            (*returnColumnSizes)[count] = 2;
            count++;
        }
    }

    *returnSize = count;
    return result;
}
