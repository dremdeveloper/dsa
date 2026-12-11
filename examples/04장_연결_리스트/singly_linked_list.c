#include <stdio.h>
#include <stdlib.h>

// 노드 구조체 정의
typedef struct Node {
    int data;
    struct Node* next;
} Node;

// 연결 리스트 정의 (head, tail 포인터 유지)
typedef struct {
    Node* head;
    Node* tail;
} LinkedList;

// ➊ 연결 리스트 초기화: head와 tail을 NULL로 설정해 빈 연결 리스트를 생성
void initList(LinkedList* L) {
    L->head = NULL;
    L->tail = NULL;
}

// ➋ 노드 삽입: 연결 리스트의 p번째 위치에 값 x를 가진 노드 추가
void insert(int x, int p, LinkedList* L) {
    if (p < 0) return;

    // 새 노드 생성 및 메모리 할당
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (!newNode) return; // 메모리 할당 실패
    newNode->data = x;
    newNode->next = NULL;

    // ➌ 맨 앞(head)에 삽입하는 경우: O(1)
    if (p == 0) {
        newNode->next = L->head;
        L->head = newNode;

        // 연결 리스트가 비어 있었다면 tail도 이 노드를 가리킨다
        if (L->tail == NULL) {
            L->tail = newNode;
        }
    }
    // 중간 또는 맨 뒤에 삽입하는 경우
    else {
        Node* prev = L->head;

        // ➍ 삽입 위치의 바로 앞 노드(p - 1)까지 순차 탐색
        for (int i = 0; i < p - 1; i++) {
            if (prev == NULL) { // 범위 초과 시
                free(newNode);
                return;
            }
            prev = prev->next;
        }

        if (prev == NULL) { // 유효하지 않은 위치
            free(newNode);
            return;
        }

        // 링크 연결
        newNode->next = prev->next;
        prev->next = newNode;

        // ➎ 맨 뒤에 삽입되었다면 tail 포인터를 갱신: O(1) 효과
        if (newNode->next == NULL) {
            L->tail = newNode;
        }
    }
}

// ➏ 노드 삭제: 연결 리스트의 p번째 노드를 제거하고 메모리를 해제
void deleteAt(int p, LinkedList* L) {
    if (p < 0 || L->head == NULL) return;

    Node* temp;

    // ➐ 맨 앞(head) 노드를 삭제하는 경우: O(1)
    if (p == 0) {
        temp = L->head;
        L->head = L->head->next;

        // 연결 리스트가 비게 되면 tail도 초기화합니다
        if (L->head == NULL) {
            L->tail = NULL;
        }
    }
    // 그 외 노드를 삭제하는 경우
    else {
        Node* prev = L->head;

        // ➑ 삭제할 노드의 바로 앞 노드(p-1) 탐색: O(p)
        for (int i = 0; i < p - 1; i++) {
            if (prev == NULL || prev->next == NULL) return;
            prev = prev->next;
        }

        // 삭제할 노드가 존재하는지 확인
        if (prev->next == NULL) return;

        temp = prev->next;
        prev->next = temp->next; // 링크 건너뛰기

        // ➒ 삭제된 노드가 tail이었다면 tail 포인터를 갱신
        if (temp == L->tail) {
            L->tail = prev;
        }
    }

    free(temp); // 메모리 해제
}

// ➓ 노드 값 조회: 연결 리스트의 p번째 노드에 저장된 데이터를 반환
int get(int p, LinkedList* L) {
    if (p < 0) return -1; // 에러 값

    Node* curr = L->head;

    // 해당 위치(p)까지 순차 탐색
    for (int i = 0; i < p; i++) {
        if (curr == NULL) return -1;
        curr = curr->next;
    }

    if (curr == NULL) return -1;
    return curr->data;
}

// 연결 리스트 출력: 현재 연결 리스트의 모든 노드 값을 출력 (디버깅용)
void printList(LinkedList* L) {
    Node* curr = L->head;
    printf("L: [");
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next) printf("->");
        curr = curr->next;
    }
    printf("] ");
    if (L->head) printf("(head:%d, ", L->head->data);
    else printf("(head:X, ");
    if (L->tail) printf("tail:%d)\n", L->tail->data);
    else printf("tail:X)\n");
}

// 전체 해제: 연결 리스트의 모든 노드 메모리를 반환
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

    insert(10, 0, &L); // [10]
    insert(20, 1, &L); // [10->20]
    insert(30, 2, &L); // [10->20->30]
    printList(&L);

    insert(5, 0, &L);  // [5->10->20->30] (head 삽입)
    printList(&L);

    deleteAt(2, &L);   // [5->10->30] (중간 삭제)
    printList(&L);

    deleteAt(0, &L);   // [10->30] (head 삭제)
    printList(&L);

    freeList(&L);
    return 0;
}
