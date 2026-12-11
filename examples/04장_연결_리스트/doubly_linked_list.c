#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
    int data;
    struct Node* next;
    struct Node* prev; // ➊ 이전 노드 포인터
} Node;

typedef struct {
    Node* head;
    Node* tail;
} LinkedList;

void initList(LinkedList* L) {
    L->head = NULL;
    L->tail = NULL;
}

// ➋ 노드 삽입 (위치 p, 값 x)
void insert(int x, int p, LinkedList* L) {
    if (p < 0) return;

    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return;
    newNode->data = x;
    newNode->next = NULL;
    newNode->prev = NULL;

    // ➌ 맨 앞에 노드 삽입
    if (p == 0) {
        newNode->next = L->head;

        if (L->head != NULL) {
            L->head->prev = newNode;
        }
        L->head = newNode;

        if (L->tail == NULL) {
            L->tail = newNode;
        }
    }
    // 중간 또는 맨 뒤 삽입
    else {
        Node* curr = L->head;

        // ➍ 직전 노드(p-1) 탐색
        for (int i = 0; i < p - 1; i++) {
            if (curr == NULL) {
                free(newNode);
                return;
            }
            curr = curr->next;
        }

        if (curr == NULL) {
            free(newNode);
            return;
        }

        // ➎ 링크 4개 연결
        newNode->next = curr->next;
        newNode->prev = curr;

        if (curr->next != NULL) {
            curr->next->prev = newNode;
        }
        curr->next = newNode;

        // ➏ tail 갱신
        if (newNode->next == NULL) {
            L->tail = newNode;
        }
    }
}

// ➐ 노드 삭제 (위치 p)
void deleteAt(int p, LinkedList* L) {
    if (p < 0 || L->head == NULL) return;

    Node* temp;

    // 맨 앞에 있는 노드 삭제
    if (p == 0) {
        temp = L->head;
        L->head = L->head->next;

        if (L->head != NULL) {
            L->head->prev = NULL;
        } else {
            L->tail = NULL;
        }
    }
    // 그 외 삭제
    else {
        Node* curr = L->head;

        // 삭제할 노드(p) 탐색
        for (int i = 0; i < p; i++) {
            if (curr == NULL) return;
            curr = curr->next;
        }

        if (curr == NULL) return;

        temp = curr;

        // 앞뒤 링크 연결
        if (curr->prev != NULL) {
            curr->prev->next = curr->next;
        }

        if (curr->next != NULL) {
            curr->next->prev = curr->prev;
        }

        // 삭제된 노드가 tail이었다면 tail을 갱신
        if (curr == L->tail) {
            L->tail = curr->prev;
        }
    }

    free(temp);
}

// ➑ 노드 값 조회
int get(int p, LinkedList* L) {
    if (p < 0) return -1;

    Node* curr = L->head;
    for (int i = 0; i < p; i++) {
        if (curr == NULL) return -1;
        curr = curr->next;
    }

    if (curr == NULL) return -1;
    return curr->data;
}

// 연결 리스트 출력
void printList(LinkedList* L) {
    Node* curr = L->head;
    printf("L: [");
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next) printf("<->");
        curr = curr->next;
    }
    printf("] ");

    if (L->head) printf("(head:%d, ", L->head->data);
    else printf("(head:X, ");

    if (L->tail) printf("tail:%d)\n", L->tail->data);
    else printf("tail:X)\n");
}

void freeList(LinkedList* L) {
    Node* curr = L->head;
    while (curr != NULL) {
        Node* temp = curr;
        curr = curr->next;
        free(temp);
    }
    L->head = NULL; L->tail = NULL;
}

int main() {
    LinkedList L;
    initList(&L);

    insert(10, 0, &L);
    insert(20, 1, &L);
    insert(30, 2, &L);
    printList(&L);

    insert(5, 0, &L);
    printList(&L);

    deleteAt(3, &L); // 맨 뒤(tail) 삭제 테스트
    printList(&L);

    deleteAt(0, &L);
    printList(&L);

    freeList(&L);
    return 0;
}
