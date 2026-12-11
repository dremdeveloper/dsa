/* 1. Two Sum */
#include <stdbool.h>
#include <stdlib.h>

/* 값을 키로, 그 값의 위치를 값으로 저장하는 해시 테이블입니다.
   충돌이 나면 바로 다음 칸을 보는 선형 탐사(open addressing)를 씁니다. */
typedef struct {
    int *keys;
    int *indexes;
    bool *used;
    unsigned mask;      /* 테이블 크기 - 1. 크기가 2의 거듭제곱이라 % 대신 & 를 씁니다. */
} Table;

static unsigned hashOf(int key, unsigned mask) {
    return ((unsigned)key * 2654435761u) & mask;    /* 음수도 unsigned로 바꿔 섞습니다. */
}

/* key가 있으면 그 칸을, 없으면 비어 있는 칸을 돌려줍니다. */
static unsigned findSlot(const Table *t, int key) {
    unsigned i = hashOf(key, t->mask);
    while (t->used[i] && t->keys[i] != key) {
        i = (i + 1) & t->mask;
    }
    return i;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    unsigned size = 1;
    while (size < 2u * (unsigned)numsSize) {
        size <<= 1;     /* 칸을 값 개수의 두 배 이상으로 잡아 충돌을 줄입니다. */
    }

    Table t = {malloc(sizeof(int) * size), malloc(sizeof(int) * size),
               calloc(size, sizeof(bool)), size - 1};
    int *answer = malloc(sizeof(int) * 2);
    *returnSize = 0;

    for (int i = 0; i < numsSize; i++) {
        int need = target - nums[i];    /* 제한 안에서는 int 범위를 넘지 않습니다. */
        unsigned slot = findSlot(&t, need);
        if (t.used[slot]) {
            answer[0] = t.indexes[slot];
            answer[1] = i;
            *returnSize = 2;
            break;
        }

        slot = findSlot(&t, nums[i]);   /* 짝을 찾지 못했을 때만 나를 넣습니다. */
        t.used[slot] = true;
        t.keys[slot] = nums[i];
        t.indexes[slot] = i;
    }

    free(t.keys);
    free(t.indexes);
    free(t.used);
    return answer;
}
