/*
 * Author : 박경록
 * Topic  : 14 동적 메모리 할당 - malloc, calloc, free, 노드 만들고 해제하기
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* 함수 안에서 선언한 지역 변수는 스택이라는 영역에 만들어지고, 함수가 끝나면 자동으로 사라집니다.
 * malloc으로 받은 공간은 힙이라는 영역에 만들어지고, free를 호출하기 전까지 남아 있습니다.
 * create_node가 끝난 뒤에도 노드가 남아 있어야 하므로 노드는 힙에 만듭니다. */
Node *create_node(int data)
{
    /* C에서는 malloc의 반환값(void *)을 Node *로 형변환하지 않아도 되지만, C++에서는 형변환이 필요합니다. */
    Node *node = malloc(sizeof(Node));
    if (node == NULL) {
        return NULL;    /* 메모리를 받지 못하면 malloc은 NULL을 돌려줍니다. */
    }
    node->data = data;
    node->next = NULL;
    return node;
}

void free_list(Node *head)
{
    while (head != NULL) {
        /* free(head)를 먼저 하고 head->next를 읽으면 이미 돌려준 메모리를 읽게 됩니다.
         * 그래서 다음 노드의 주소를 먼저 저장해 둡니다. */
        Node *next = head->next;
        free(head);
        head = next;
    }
}

int main(void)
{
    /* 실행 중에 정한 개수만큼 배열 공간을 받습니다. 크기가 고정된 지역 배열과 달리 n처럼 실행 중에 정해지는 값으로 크기를 정합니다. */
    int n = 5;
    int *numbers = malloc(n * sizeof(int));
    if (numbers == NULL) {
        return 1;
    }
    for (int i = 0; i < n; i++) {
        numbers[i] = i * 10;
    }
    printf("[1] malloc으로 받은 배열: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    /* 다 쓴 공간은 free로 돌려줍니다. free 뒤에도 numbers에는 예전 주소가 남아 있어서,
     * 실수로 다시 쓰면 오류를 찾기 어렵습니다. NULL을 넣어 두면 그런 실수가 바로 드러납니다. */
    free(numbers);
    numbers = NULL;

    /* malloc은 받은 공간을 초기화하지 않아서 이전에 쓰던 값이 남아 있을 수 있습니다.
     * calloc은 모든 바이트를 0으로 채워 줍니다. 방문 여부를 기록하는 배열처럼 0에서 시작해야 하는 경우에 씁니다. */
    int *visited = calloc(n, sizeof(int));
    if (visited == NULL) {
        return 1;
    }
    printf("[2] calloc으로 받은 배열: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", visited[i]);
    }
    printf("\n");
    free(visited);

    /* 노드를 힙에 만들어 연결 리스트를 구성합니다. 새 노드를 맨 앞에 붙이므로 30, 20, 10 순서가 됩니다. */
    Node *head = NULL;
    for (int i = 1; i <= 3; i++) {
        Node *node = create_node(i * 10);
        if (node == NULL) {
            free_list(head);
            return 1;
        }
        node->next = head;
        head = node;
    }

    printf("[3] 연결 리스트: ");
    for (Node *cur = head; cur != NULL; cur = cur->next) {
        printf("%d ", cur->data);
    }
    printf("\n");

    /* 노드를 하나라도 free하지 않고 프로그램을 계속 실행하면, 그 노드는 아무도 가리키지 않는데 메모리만 차지합니다.
     * 이것을 메모리 누수라고 합니다. 리눅스에서 gcc -fsanitize=address로 컴파일하면 프로그램이 끝날 때
     * 해제하지 않은 메모리가 어디서 할당되었는지 알려 줍니다. */
    free_list(head);
    head = NULL;
    printf("[4] 모든 노드를 해제했습니다.\n");

    return 0;
}

/*
 * Input  : 없음 (원소 5개짜리 배열과 노드 3개를 실행 중에 만듭니다)
 * Output :
 *   [1] malloc으로 받은 배열: 0 10 20 30 40
 *   [2] calloc으로 받은 배열: 0 0 0 0 0
 *   [3] 연결 리스트: 30 20 10
 *   [4] 모든 노드를 해제했습니다.
 */
