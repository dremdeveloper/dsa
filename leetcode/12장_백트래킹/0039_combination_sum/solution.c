/* 39. Combination Sum */
#include <stdlib.h>
#include <string.h>

static int **result;
static int *sizes;
static int count;
static int capacity;

static int compareInt(const void *a, const void *b) {
    int x = *(const int *)a, y = *(const int *)b;
    return (x > y) - (x < y);
}

static void backtrack(int *cand, int n, int start, int remain, int *path, int depth) {
    if (remain == 0) {
        if (count == capacity) {
            capacity *= 2;
            result = realloc(result, sizeof(int *) * capacity);
            sizes = realloc(sizes, sizeof(int) * capacity);
        }
        result[count] = malloc(sizeof(int) * depth);
        memcpy(result[count], path, sizeof(int) * depth);
        sizes[count] = depth;
        count++;
        return;
    }

    for (int i = start; i < n; i++) {
        if (cand[i] > remain) {
            break;      /* 정렬해 두었으므로 뒤의 값도 모두 너무 큽니다. */
        }
        path[depth] = cand[i];
        backtrack(cand, n, i, remain - cand[i], path, depth + 1);   /* 같은 값을 또 쓸 수 있어 i부터 */
    }
}

int** combinationSum(int* candidates, int candidatesSize, int target,
                     int* returnSize, int** returnColumnSizes) {
    int *path = malloc(sizeof(int) * (target / 2 + 1));    /* 후보가 2 이상이라 최대 target / 2개 */

    qsort(candidates, candidatesSize, sizeof(int), compareInt);
    capacity = 16;
    count = 0;
    result = malloc(sizeof(int *) * capacity);
    sizes = malloc(sizeof(int) * capacity);

    backtrack(candidates, candidatesSize, 0, target, path, 0);
    free(path);

    *returnSize = count;
    *returnColumnSizes = sizes;
    return result;
}
