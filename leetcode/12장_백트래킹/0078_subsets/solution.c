/* 78. Subsets */
#include <stdlib.h>
#include <string.h>

static int **result;
static int *sizes;
static int count;

/* path에 고른 값 depth개가 들어 있습니다. start부터 뒤의 값만 더 고릅니다. */
static void backtrack(int *nums, int numsSize, int start, int *path, int depth) {
    result[count] = malloc(sizeof(int) * (depth > 0 ? depth : 1));
    memcpy(result[count], path, sizeof(int) * depth);
    sizes[count] = depth;
    count++;

    for (int i = start; i < numsSize; i++) {
        path[depth] = nums[i];                              /* 고르고 */
        backtrack(nums, numsSize, i + 1, path, depth + 1);  /* 나머지를 정한 뒤 */
    }                                                       /* 다음 반복에서 덮어써 되돌립니다. */
}

int** subsets(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int total = 1 << numsSize;      /* 부분집합은 2^n개입니다. */
    int *path = malloc(sizeof(int) * (numsSize > 0 ? numsSize : 1));

    result = malloc(sizeof(int *) * total);
    sizes = malloc(sizeof(int) * total);
    count = 0;

    backtrack(nums, numsSize, 0, path, 0);
    free(path);

    *returnSize = count;
    *returnColumnSizes = sizes;
    return result;
}
