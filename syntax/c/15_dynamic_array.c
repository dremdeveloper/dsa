/*
 * Author : 박경록
 * Topic  : 15 동적 배열 - realloc으로 크기 늘리기, 1칸씩 늘릴 때와 2배씩 늘릴 때의 비용
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    int size;       /* 지금 들어 있는 원소 수 */
    int capacity;   /* 확보해 둔 칸 수 */
} IntArray;

/* 공간이 가득 차면 더 큰 공간을 받아 기존 원소를 옮긴 뒤 새 원소를 넣습니다.
 * moved에는 공간을 늘릴 때마다 옮겨야 하는 원소 수를 더합니다. realloc이 같은 자리에서
 * 공간을 넓혀 주면 실제로 옮기지 않지만, 그럴 수 없으면 전부 복사하므로 최악의 경우를 셉니다. */
int push_back(IntArray *arr, int value, int double_growth, long long *moved)
{
    if (arr->size == arr->capacity) {
        int new_capacity = double_growth ? arr->capacity * 2 : arr->capacity + 1;

        /* arr->data = realloc(arr->data, ...)처럼 바로 대입하면 안 됩니다. realloc이 실패해 NULL을
         * 돌려주면 기존 공간의 주소를 잃어버려 데이터에 다시 접근할 수도, 해제할 수도 없게 됩니다. */
        int *temp = realloc(arr->data, new_capacity * sizeof(int));
        if (temp == NULL) {
            return 0;
        }
        *moved += arr->size;
        arr->data = temp;
        arr->capacity = new_capacity;
    }
    arr->data[arr->size] = value;
    arr->size++;
    return 1;
}

/* 옮기는 횟수가 40억을 넘을 수 있습니다. 윈도우에서는 long이 32비트라서 담을 수 없으므로 long long을 씁니다. */
long long count_moves(int n, int double_growth)
{
    IntArray arr = {malloc(sizeof(int)), 0, 1};
    long long moved = 0;
    if (arr.data == NULL) {
        return -1;
    }
    for (int i = 0; i < n; i++) {
        if (!push_back(&arr, i, double_growth, &moved)) {
            break;
        }
    }
    free(arr.data);
    return moved;
}

int main(void)
{
    int sizes[] = {1000, 10000, 100000};
    int count = sizeof(sizes) / sizeof(sizes[0]);

    printf("원소 n개를 넣는 동안 옮기는 원소 수(최악의 경우)\n");
    for (int i = 0; i < count; i++) {
        int n = sizes[i];
        printf("n = %6d | 1칸씩 늘리면 %10lld번 | 2배씩 늘리면 %6lld번\n",
               n, count_moves(n, 0), count_moves(n, 1));
    }

    /* 1칸씩 늘리면 옮기는 횟수가 0 + 1 + 2 + ... + (n-1)이라 n의 제곱에 비례해 늘어납니다.
     * 2배씩 늘리면 1 + 2 + 4 + ...로 합이 2n을 넘지 않습니다. 원소 하나를 넣는 비용을 평균 내면
     * 일정한 값이 되고, 이것을 분할 상환(amortized) O(1)이라고 합니다.
     * 파이썬 list, C++ vector, 자바 ArrayList도 늘리는 비율은 조금씩 다르지만 같은 원리로 공간을 늘립니다. */
    return 0;
}

/*
 * Input  : 없음 (원소 1000개, 10000개, 100000개를 차례로 넣어 봅니다)
 * Output :
 *   원소 n개를 넣는 동안 옮기는 원소 수(최악의 경우)
 *   n =   1000 | 1칸씩 늘리면     499500번 | 2배씩 늘리면   1023번
 *   n =  10000 | 1칸씩 늘리면   49995000번 | 2배씩 늘리면  16383번
 *   n = 100000 | 1칸씩 늘리면 4999950000번 | 2배씩 늘리면 131071번
 */
