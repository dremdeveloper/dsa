/* 1046. Last Stone Weight */
#include <stdlib.h>

/* heap[0]이 최댓값인 최대 힙입니다. */
static void push(int *heap, int *size, int value) {
    int i = (*size)++;

    heap[i] = value;
    while (i > 0 && heap[(i - 1) / 2] < heap[i]) {     /* 부모보다 크면 올라갑니다. */
        int parent = (i - 1) / 2;
        int temp = heap[parent];
        heap[parent] = heap[i];
        heap[i] = temp;
        i = parent;
    }
}

static int pop(int *heap, int *size) {
    int top = heap[0];
    int i = 0;

    heap[0] = heap[--(*size)];
    while (1) {                                         /* 큰 자식보다 작으면 내려갑니다. */
        int left = 2 * i + 1, right = 2 * i + 2, largest = i;

        if (left < *size && heap[left] > heap[largest]) {
            largest = left;
        }
        if (right < *size && heap[right] > heap[largest]) {
            largest = right;
        }
        if (largest == i) {
            break;
        }
        int temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;
        i = largest;
    }
    return top;
}

int lastStoneWeight(int* stones, int stonesSize) {
    int *heap = malloc(sizeof(int) * stonesSize);
    int size = 0;

    for (int i = 0; i < stonesSize; i++) {
        push(heap, &size, stones[i]);
    }

    while (size > 1) {
        int y = pop(heap, &size);   /* 가장 무거운 돌 */
        int x = pop(heap, &size);   /* 두 번째로 무거운 돌 */

        if (y != x) {
            push(heap, &size, y - x);
        }
    }

    int answer = (size == 1) ? heap[0] : 0;
    free(heap);
    return answer;
}
