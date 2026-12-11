#include <stdio.h>
#include <stdlib.h>

#define M 7

typedef struct Node {
    int key;
    struct Node *next;
} Node;

Node *table[M] = { NULL };

void insert(int key) {

    // ❶ 해시 함수로 저장할 버킷을 선택
    int index = key % M;

    // ❷ 새 노드를 연결 리스트의 앞에 삽입
    Node *new_node = malloc(sizeof(Node));
    if (new_node == NULL) {
        fprintf(stderr, "메모리 할당에 실패했습니다.\n");
        exit(EXIT_FAILURE);
    }

    new_node->key = key;
    new_node->next = table[index];
    table[index] = new_node;
}

int search(int key) {

    // ❸ 삽입할 때와 같은 해시 함수로 버킷을 선택
    int index = key % M;
    Node *current = table[index];

    // ❹ 해당 버킷의 연결 리스트만 확인
    while (current != NULL) {
        if (current->key == key) return 1;
        current = current->next;
    }
    return 0;
}

void freeTable(void) {
    for (int i = 0; i < M; i++) {
        Node *current = table[i];
        while (current != NULL) {
            Node *next = current->next;
            free(current);
            current = next;
        }
    }
}

int main(void) {
    insert(10);
    insert(17);
    insert(24);

    if (search(17)) printf("17을 찾았습니다.\n");
    else printf("17이 없습니다.\n");

    freeTable();

    return 0;
}
