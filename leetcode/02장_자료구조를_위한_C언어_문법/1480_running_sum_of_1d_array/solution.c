/* 1480. Running Sum of 1d Array */
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *result = malloc(sizeof(int) * numsSize);
    int sum = 0;

    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        result[i] = sum;
    }

    *returnSize = numsSize;
    return result;    /* 호출한 쪽에서 free합니다. */
}
