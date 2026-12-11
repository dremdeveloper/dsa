/* 703. Kth Largest Element in a Stream */
#include <stdlib.h>

/* 지금까지 본 값 중 큰 값 k개만 담는 최소 힙입니다. heap[0]이 k번째로 큰 값입니다. */
typedef struct {
    int *heap;
    int size;
    int k;
} KthLargest;

static void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

static void siftUp(int *heap, int i) {
    while (i > 0 && heap[(i - 1) / 2] > heap[i]) {
        swap(&heap[(i - 1) / 2], &heap[i]);
        i = (i - 1) / 2;
    }
}

static void siftDown(int *heap, int size, int i) {
    while (1) {
        int left = 2 * i + 1, right = 2 * i + 2, smallest = i;

        if (left < size && heap[left] < heap[smallest]) {
            smallest = left;
        }
        if (right < size && heap[right] < heap[smallest]) {
            smallest = right;
        }
        if (smallest == i) {
            return;
        }
        swap(&heap[i], &heap[smallest]);
        i = smallest;
    }
}

int kthLargestAdd(KthLargest* obj, int val) {
    if (obj->size < obj->k) {
        obj->heap[obj->size] = val;
        siftUp(obj->heap, obj->size++);
    } else if (val > obj->heap[0]) {
        obj->heap[0] = val;             /* k개 중 가장 작은 값을 밀어냅니다. */
        siftDown(obj->heap, obj->size, 0);
    }
    return obj->heap[0];
}

KthLargest* kthLargestCreate(int k, int* nums, int numsSize) {
    KthLargest *obj = malloc(sizeof(KthLargest));

    obj->heap = malloc(sizeof(int) * k);
    obj->size = 0;
    obj->k = k;
    for (int i = 0; i < numsSize; i++) {
        kthLargestAdd(obj, nums[i]);
    }
    return obj;
}

void kthLargestFree(KthLargest* obj) {
    free(obj->heap);
    free(obj);
}
