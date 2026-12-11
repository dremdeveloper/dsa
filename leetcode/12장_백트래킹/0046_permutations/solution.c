/* 46. Permutations */
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

static int **result;
static int count;

static void backtrack(int *nums, int n, int *path, int depth, bool *used) {
    if (depth == n) {
        result[count] = malloc(sizeof(int) * n);
        memcpy(result[count], path, sizeof(int) * n);
        count++;
        return;
    }

    for (int i = 0; i < n; i++) {
        if (used[i]) {
            continue;
        }
        used[i] = true;             /* 고르고 */
        path[depth] = nums[i];
        backtrack(nums, n, path, depth + 1, used);
        used[i] = false;            /* 되돌립니다. */
    }
}

int** permute(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int total = 1;
    for (int i = 2; i <= numsSize; i++) {
        total *= i;                 /* 순열은 n!개입니다. */
    }

    int *path = malloc(sizeof(int) * numsSize);
    bool *used = calloc(numsSize, sizeof(bool));

    result = malloc(sizeof(int *) * total);
    count = 0;
    backtrack(nums, numsSize, path, 0, used);
    free(path);
    free(used);

    *returnColumnSizes = malloc(sizeof(int) * total);
    for (int i = 0; i < total; i++) {
        (*returnColumnSizes)[i] = numsSize;
    }
    *returnSize = total;
    return result;
}
