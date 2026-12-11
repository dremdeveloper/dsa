/* 912. Sort an Array (병합 정렬) */
#include <stdlib.h>
#include <string.h>

/* nums[left..right]를 정렬합니다. temp는 병합할 때 잠시 쓰는 배열입니다. */
static void mergeSort(int *nums, int *temp, int left, int right) {
    if (left >= right) {
        return;
    }

    int mid = left + (right - left) / 2;
    mergeSort(nums, temp, left, mid);
    mergeSort(nums, temp, mid + 1, right);

    int i = left, j = mid + 1, k = left;
    while (i <= mid && j <= right) {
        temp[k++] = (nums[i] <= nums[j]) ? nums[i++] : nums[j++];
    }
    while (i <= mid) {
        temp[k++] = nums[i++];
    }
    while (j <= right) {
        temp[k++] = nums[j++];
    }
    memcpy(nums + left, temp + left, sizeof(int) * (right - left + 1));
}

int* sortArray(int* nums, int numsSize, int* returnSize) {
    int *temp = malloc(sizeof(int) * numsSize);

    mergeSort(nums, temp, 0, numsSize - 1);
    free(temp);

    *returnSize = numsSize;
    return nums;
}
