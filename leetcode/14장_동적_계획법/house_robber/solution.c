/* 198. House Robber */

static int max(int a, int b) {
    return a > b ? a : b;
}

int rob(int* nums, int numsSize) {
    int skip = 0;       /* 앞 집까지 보고, 앞 집은 털지 않았을 때 최대 금액 */
    int take = 0;       /* 앞 집까지 보고, 앞 집을 털었을 때 최대 금액 */

    for (int i = 0; i < numsSize; i++) {
        int newTake = skip + nums[i];   /* 이 집을 털려면 앞 집은 건너뛰었어야 합니다. */
        int newSkip = max(skip, take);  /* 이 집을 건너뛰면 앞 집은 어느 쪽이든 됩니다. */
        take = newTake;
        skip = newSkip;
    }
    return max(skip, take);
}
