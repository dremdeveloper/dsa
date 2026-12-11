/* 155. Min Stack */
#include <stdlib.h>

typedef struct {
    int *values;    /* 넣은 값 */
    int *mins;      /* mins[i]는 values[0..i] 중 최솟값 */
    int top;
    int capacity;
} MinStack;

MinStack* minStackCreate(void) {
    MinStack *obj = malloc(sizeof(MinStack));

    obj->capacity = 16;
    obj->top = -1;
    obj->values = malloc(sizeof(int) * obj->capacity);
    obj->mins = malloc(sizeof(int) * obj->capacity);
    return obj;
}

void minStackPush(MinStack* obj, int val) {
    if (obj->top + 1 == obj->capacity) {
        obj->capacity *= 2;
        obj->values = realloc(obj->values, sizeof(int) * obj->capacity);
        obj->mins = realloc(obj->mins, sizeof(int) * obj->capacity);
    }

    obj->top++;
    obj->values[obj->top] = val;
    if (obj->top == 0 || val < obj->mins[obj->top - 1]) {
        obj->mins[obj->top] = val;
    } else {
        obj->mins[obj->top] = obj->mins[obj->top - 1];
    }
}

void minStackPop(MinStack* obj) {
    obj->top--;
}

int minStackTop(MinStack* obj) {
    return obj->values[obj->top];
}

int minStackGetMin(MinStack* obj) {
    return obj->mins[obj->top];
}

void minStackFree(MinStack* obj) {
    free(obj->values);
    free(obj->mins);
    free(obj);
}
