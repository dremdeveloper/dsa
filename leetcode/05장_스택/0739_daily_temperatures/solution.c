/* 739. Daily Temperatures */
#include <stdlib.h>

int* dailyTemperatures(int* temperatures, int temperaturesSize, int* returnSize) {
    int *answer = calloc(temperaturesSize, sizeof(int));   /* 더 따뜻한 날이 없으면 0 */
    int *stack = malloc(sizeof(int) * temperaturesSize);   /* 아직 답을 못 찾은 날의 인덱스 */
    int top = -1;

    for (int i = 0; i < temperaturesSize; i++) {
        /* 오늘이 스택 맨 위 날보다 따뜻하면 그 날의 답이 정해집니다. */
        while (top >= 0 && temperatures[stack[top]] < temperatures[i]) {
            int day = stack[top--];
            answer[day] = i - day;
        }
        stack[++top] = i;
    }

    free(stack);
    *returnSize = temperaturesSize;
    return answer;
}
