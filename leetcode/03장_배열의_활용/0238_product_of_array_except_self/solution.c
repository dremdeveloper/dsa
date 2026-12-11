/* 238. Product of Array Except Self */
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int *answer = malloc(sizeof(int) * numsSize);

    /* answer[i]에 i보다 왼쪽 값들의 곱을 넣습니다. */
    answer[0] = 1;
    for (int i = 1; i < numsSize; i++) {
        answer[i] = answer[i - 1] * nums[i - 1];
    }

    /* 오른쪽 값들의 곱을 변수 하나에 모으면서 곱해 줍니다. */
    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= right;
        right *= nums[i];
    }

    *returnSize = numsSize;
    return answer;
}
