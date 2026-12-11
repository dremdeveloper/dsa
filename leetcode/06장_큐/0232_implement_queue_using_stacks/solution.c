/* 232. Implement Queue using Stacks */
#include <stdbool.h>
#include <stdlib.h>

#define MAX_CALLS 100       /* 문제에서 연산은 최대 100번 호출됩니다. */

typedef struct {
    int in[MAX_CALLS];      /* push한 값이 쌓이는 스택 */
    int out[MAX_CALLS];     /* 꺼낼 값이 쌓이는 스택 */
    int inTop;
    int outTop;
} MyQueue;

MyQueue* myQueueCreate(void) {
    MyQueue *obj = malloc(sizeof(MyQueue));

    obj->inTop = -1;
    obj->outTop = -1;
    return obj;
}

/* out이 비었을 때만 in의 값을 모두 옮깁니다. 옮기면 순서가 뒤집힙니다. */
static void moveIfEmpty(MyQueue* obj) {
    if (obj->outTop < 0) {
        while (obj->inTop >= 0) {
            obj->out[++obj->outTop] = obj->in[obj->inTop--];
        }
    }
}

void myQueuePush(MyQueue* obj, int x) {
    obj->in[++obj->inTop] = x;
}

int myQueuePop(MyQueue* obj) {
    moveIfEmpty(obj);
    return obj->out[obj->outTop--];
}

int myQueuePeek(MyQueue* obj) {
    moveIfEmpty(obj);
    return obj->out[obj->outTop];
}

bool myQueueEmpty(MyQueue* obj) {
    return obj->inTop < 0 && obj->outTop < 0;
}

void myQueueFree(MyQueue* obj) {
    free(obj);
}
