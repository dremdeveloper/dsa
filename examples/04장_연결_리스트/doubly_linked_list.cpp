// doubly_linked_list.c를 C++로 옮긴 코드입니다. malloc과 free 대신 new와 delete를 씁니다.
#include <iostream>

using namespace std;

struct Node {
    int data;
    Node *next;
    Node *prev;     // ➊ 이전 노드 포인터
};

struct LinkedList {
    Node *head;
    Node *tail;
};

void initList(LinkedList *L) {
    L->head = nullptr;
    L->tail = nullptr;
}

// ➋ 노드 삽입 (위치 p, 값 x)
void insert(int x, int p, LinkedList *L) {
    if (p < 0) return;

    Node *newNode = new Node{x, nullptr, nullptr};

    // ➌ 맨 앞에 노드 삽입
    if (p == 0) {
        newNode->next = L->head;

        if (L->head != nullptr) {
            L->head->prev = newNode;
        }
        L->head = newNode;

        if (L->tail == nullptr) {
            L->tail = newNode;
        }
    }
    // 중간 또는 맨 뒤 삽입
    else {
        Node *curr = L->head;

        // ➍ 직전 노드(p-1) 탐색
        for (int i = 0; i < p - 1; i++) {
            if (curr == nullptr) {
                delete newNode;
                return;
            }
            curr = curr->next;
        }

        if (curr == nullptr) {
            delete newNode;
            return;
        }

        // ➎ 링크 4개 연결
        newNode->next = curr->next;
        newNode->prev = curr;

        if (curr->next != nullptr) {
            curr->next->prev = newNode;
        }
        curr->next = newNode;

        // ➏ tail 갱신
        if (newNode->next == nullptr) {
            L->tail = newNode;
        }
    }
}

// ➐ 노드 삭제 (위치 p)
void deleteAt(int p, LinkedList *L) {
    if (p < 0 || L->head == nullptr) return;

    Node *temp;

    // 맨 앞에 있는 노드 삭제
    if (p == 0) {
        temp = L->head;
        L->head = L->head->next;

        if (L->head != nullptr) {
            L->head->prev = nullptr;
        } else {
            L->tail = nullptr;
        }
    }
    // 그 외 삭제
    else {
        Node *curr = L->head;

        // 삭제할 노드(p) 탐색
        for (int i = 0; i < p; i++) {
            if (curr == nullptr) return;
            curr = curr->next;
        }

        if (curr == nullptr) return;

        temp = curr;

        // 앞뒤 링크 연결
        if (curr->prev != nullptr) {
            curr->prev->next = curr->next;
        }

        if (curr->next != nullptr) {
            curr->next->prev = curr->prev;
        }

        // 삭제된 노드가 tail이었다면 tail을 갱신
        if (curr == L->tail) {
            L->tail = curr->prev;
        }
    }

    delete temp;
}

// ➑ 노드 값 조회
int get(int p, LinkedList *L) {
    if (p < 0) return -1;

    Node *curr = L->head;
    for (int i = 0; i < p; i++) {
        if (curr == nullptr) return -1;
        curr = curr->next;
    }

    if (curr == nullptr) return -1;
    return curr->data;
}

// 연결 리스트 출력
void printList(LinkedList *L) {
    Node *curr = L->head;
    cout << "L: [";
    while (curr != nullptr) {
        cout << curr->data;
        if (curr->next) cout << "<->";
        curr = curr->next;
    }
    cout << "] ";

    if (L->head) cout << "(head:" << L->head->data << ", ";
    else cout << "(head:X, ";

    if (L->tail) cout << "tail:" << L->tail->data << ")\n";
    else cout << "tail:X)\n";
}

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

    insert(10, 0, &L);
    insert(20, 1, &L);
    insert(30, 2, &L);
    printList(&L);

    insert(5, 0, &L);
    printList(&L);

    deleteAt(3, &L);    // 맨 뒤(tail) 삭제 테스트
    printList(&L);

    deleteAt(0, &L);
    printList(&L);

    freeList(&L);
    return 0;
}
