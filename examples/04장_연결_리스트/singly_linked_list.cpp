// singly_linked_list.c를 C++로 옮긴 코드입니다. malloc과 free 대신 new와 delete를 씁니다.
#include <iostream>

using namespace std;

// 노드 구조체 정의
struct Node {
    int data;
    Node *next;
};

// 연결 리스트 정의 (head, tail 포인터 유지)
struct LinkedList {
    Node *head;
    Node *tail;
};

// ➊ 연결 리스트 초기화: head와 tail을 nullptr로 설정해 빈 연결 리스트를 생성
void initList(LinkedList *L) {
    L->head = nullptr;
    L->tail = nullptr;
}

// ➋ 노드 삽입: 연결 리스트의 p번째 위치에 값 x를 가진 노드 추가
void insert(int x, int p, LinkedList *L) {
    if (p < 0) return;

    // 새 노드 생성
    Node *newNode = new Node{x, nullptr};

    // ➌ 맨 앞(head)에 삽입하는 경우: O(1)
    if (p == 0) {
        newNode->next = L->head;
        L->head = newNode;

        // 연결 리스트가 비어 있었다면 tail도 이 노드를 가리킨다
        if (L->tail == nullptr) {
            L->tail = newNode;
        }
    }
    // 중간 또는 맨 뒤에 삽입하는 경우
    else {
        Node *prev = L->head;

        // ➍ 삽입 위치의 바로 앞 노드(p - 1)까지 순차 탐색
        for (int i = 0; i < p - 1; i++) {
            if (prev == nullptr) {      // 범위 초과 시
                delete newNode;
                return;
            }
            prev = prev->next;
        }

        if (prev == nullptr) {          // 유효하지 않은 위치
            delete newNode;
            return;
        }

        // 링크 연결
        newNode->next = prev->next;
        prev->next = newNode;

        // ➎ 맨 뒤에 삽입되었다면 tail 포인터를 갱신: O(1) 효과
        if (newNode->next == nullptr) {
            L->tail = newNode;
        }
    }
}

// ➏ 노드 삭제: 연결 리스트의 p번째 노드를 제거하고 메모리를 해제
void deleteAt(int p, LinkedList *L) {
    if (p < 0 || L->head == nullptr) return;

    Node *temp;

    // ➐ 맨 앞(head) 노드를 삭제하는 경우: O(1)
    if (p == 0) {
        temp = L->head;
        L->head = L->head->next;

        // 연결 리스트가 비게 되면 tail도 초기화합니다
        if (L->head == nullptr) {
            L->tail = nullptr;
        }
    }
    // 그 외 노드를 삭제하는 경우
    else {
        Node *prev = L->head;

        // ➑ 삭제할 노드의 바로 앞 노드(p-1) 탐색: O(p)
        for (int i = 0; i < p - 1; i++) {
            if (prev == nullptr || prev->next == nullptr) return;
            prev = prev->next;
        }

        // 삭제할 노드가 존재하는지 확인
        if (prev->next == nullptr) return;

        temp = prev->next;
        prev->next = temp->next;    // 링크 건너뛰기

        // ➒ 삭제된 노드가 tail이었다면 tail 포인터를 갱신
        if (temp == L->tail) {
            L->tail = prev;
        }
    }

    delete temp;    // 메모리 해제
}

// ➓ 노드 값 조회: 연결 리스트의 p번째 노드에 저장된 데이터를 반환
int get(int p, LinkedList *L) {
    if (p < 0) return -1;   // 에러 값

    Node *curr = L->head;

    // 해당 위치(p)까지 순차 탐색
    for (int i = 0; i < p; i++) {
        if (curr == nullptr) return -1;
        curr = curr->next;
    }

    if (curr == nullptr) return -1;
    return curr->data;
}

// 연결 리스트 출력: 현재 연결 리스트의 모든 노드 값을 출력 (디버깅용)
void printList(LinkedList *L) {
    Node *curr = L->head;
    cout << "L: [";
    while (curr != nullptr) {
        cout << curr->data;
        if (curr->next) cout << "->";
        curr = curr->next;
    }
    cout << "] ";
    if (L->head) cout << "(head:" << L->head->data << ", ";
    else cout << "(head:X, ";
    if (L->tail) cout << "tail:" << L->tail->data << ")\n";
    else cout << "tail:X)\n";
}

// 전체 해제: 연결 리스트의 모든 노드 메모리를 반환
void freeList(LinkedList *L) {
    Node *curr = L->head;
    while (curr != nullptr) {
        Node *temp = curr;
        curr = curr->next;
        delete temp;
    }
    L->head = nullptr; L->tail = nullptr;
}

int main() {
    LinkedList L;
    initList(&L);

    insert(10, 0, &L);  // [10]
    insert(20, 1, &L);  // [10->20]
    insert(30, 2, &L);  // [10->20->30]
    printList(&L);

    insert(5, 0, &L);   // [5->10->20->30] (head 삽입)
    printList(&L);

    deleteAt(2, &L);    // [5->10->30] (중간 삭제)
    printList(&L);

    deleteAt(0, &L);    // [10->30] (head 삭제)
    printList(&L);

    freeList(&L);
    return 0;
}
