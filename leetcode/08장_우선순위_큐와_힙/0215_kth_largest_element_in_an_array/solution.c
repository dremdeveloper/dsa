/* 215. Kth Largest Element in an Array */
#include <stdlib.h>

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

int findKthLargest(int* nums, int numsSize, int k) {
    int *heap = malloc(sizeof(int) * k);    /* 큰 값 k개만 담는 최소 힙 */
    int size = 0;

    for (int i = 0; i < numsSize; i++) {
        if (size < k) {
            heap[size] = nums[i];
            siftUp(heap, size++);
        } else if (nums[i] > heap[0]) {
            heap[0] = nums[i];
            siftDown(heap, size, 0);
        }
    }

    int answer = heap[0];
    free(heap);
    return answer;
}
