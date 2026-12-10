/*
 * Author : 박경록
 * Topic  : 12 함수와 인자 전달 - 값 전달, 주소 전달, 배열 전달, 포인터 자체 바꾸기
 */
#include <stdio.h>

/* C는 인자를 넘길 때 값을 복사합니다. 함수 안의 a, b는 main의 x, y를 복사해 만든
 * 별개의 변수라서, 서로 바꿔도 main의 x, y에는 아무 변화가 없습니다. */
void swap_wrong(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}

/* 주소를 넘기면 함수 안에서 원래 변수를 바꿀 수 있습니다. 이때도 주소 값 자체는 복사되어 넘어가지만,
 * 복사된 주소도 같은 칸을 가리키기 때문에 원본이 바뀝니다. 정렬 알고리즘에서 두 원소를 맞바꿀 때 쓰는 함수가 이것입니다. */
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

/* 배열을 넘기면 첫 원소의 주소가 넘어가므로, 함수 안에서 원소를 바꾸면 원본 배열이 바뀝니다. */
void fill(int arr[], int n, int value)
{
    for (int i = 0; i < n; i++) {
        arr[i] = value;
    }
}

/* 포인터가 가리키는 대상을 바꾸는 것과 포인터 변수 자체를 바꾸는 것은 다릅니다.
 * 호출한 쪽의 포인터 변수가 다른 곳을 가리키게 하려면 그 포인터의 주소(int **)를 받아야 합니다.
 * 연결 리스트의 맨 앞에 노드를 넣는 함수가 Node **head를 받는 이유가 이것입니다. */
void point_to_bigger(int **target, int *a, int *b)
{
    *target = (*a >= *b) ? a : b;
}

int main(void)
{
    int x = 1, y = 2;

    swap_wrong(x, y);
    printf("[1] swap_wrong 후: x = %d, y = %d (그대로입니다)\n", x, y);

    swap(&x, &y);
    printf("[2] swap 후      : x = %d, y = %d\n", x, y);

    int arr[4] = {1, 2, 3, 4};
    fill(arr, 4, 7);
    printf("[3] fill 후 arr  : %d %d %d %d\n", arr[0], arr[1], arr[2], arr[3]);

    int small = 3, big = 9;
    int *selected = &small;
    point_to_bigger(&selected, &small, &big);
    printf("[4] selected가 가리키는 값: %d\n", *selected);

    return 0;
}

/*
 * Input  : 없음 (코드 안의 변수 x = 1, y = 2와 배열 {1, 2, 3, 4}를 사용합니다)
 * Output :
 *   [1] swap_wrong 후: x = 1, y = 2 (그대로입니다)
 *   [2] swap 후      : x = 2, y = 1
 *   [3] fill 후 arr  : 7 7 7 7
 *   [4] selected가 가리키는 값: 9
 */
