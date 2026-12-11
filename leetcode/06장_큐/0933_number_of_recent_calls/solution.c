/* 933. Number of Recent Calls */
#include <stdlib.h>

#define MAX_CALLS 10000     /* 문제에서 ping은 최대 10^4번 호출됩니다. */

typedef struct {
    int times[MAX_CALLS];
    int front;              /* 아직 3000ms 안에 있는 가장 오래된 요청 */
    int rear;               /* 다음 요청을 넣을 칸 */
} RecentCounter;

RecentCounter* recentCounterCreate(void) {
    RecentCounter *obj = malloc(sizeof(RecentCounter));

    obj->front = 0;
    obj->rear = 0;
    return obj;
}

int recentCounterPing(RecentCounter* obj, int t) {
    obj->times[obj->rear++] = t;

    /* 3000ms보다 오래된 요청은 앞에서 꺼냅니다. */
    while (obj->times[obj->front] < t - 3000) {
        obj->front++;
    }
    return obj->rear - obj->front;
}

void recentCounterFree(RecentCounter* obj) {
    free(obj);
}
