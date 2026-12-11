// circular_linked_list.c를 C++로 옮긴 코드입니다. malloc과 free 대신 new와 delete를 씁니다.
#include <iostream>

using namespace std;

struct Node {
    int data;
    Node *next;
};

struct CircularList {
    Node *tail;     // ➊ tail 포인터만 유지 (head는 tail->next)
};

void initList(CircularList *L) {
    L->tail = nullptr;
}

// ➋ 노드 삽입 (위치 p, 값 x)
void insert(int x, int p, CircularList *L) {
    if (p < 0) return;

    Node *newNode = new Node{x, nullptr};

    // ➌ 빈 연결 리스트인 경우: 자기 자신을 가리키도록 설정
    if (L->tail == nullptr) {
        if (p != 0) {   // 빈 연결 리스트는 0번 위치에만 삽입할 수 있습니다
            delete newNode;
            return;
        }
        L->tail = newNode;
        newNode->next = newNode;
        return;
    }

    // ➍ head(논리적 첫 노드) 접근
    Node *head = L->tail->next;

    // ➎ 맨 앞(head 위치)에 삽입
    if (p == 0) {
        newNode->next = head;
        L->tail->next = newNode;
    }
    else {
        Node *prev = head;
        // p-1번 이동하여 삽입할 위치의 앞노드 찾기
        for (int i = 0; i < p - 1; i++) {
            prev = prev->next;
            // 한 바퀴 돌아 다시 head로 왔다면 범위 초과
            if (prev == head) {
                delete newNode;
                return;
            }
        }

        // ➏ 링크 연결
        newNode->next = prev->next;
        prev->next = newNode;

        // ➐ 맨 뒤(tail 다음)에 추가된 경우 tail 포인터 갱신
        if (prev == L->tail) {
            L->tail = newNode;
        }
    }
}

// ➑ 노드 삭제 (위치 p)
void deleteAt(int p, CircularList *L) {
    if (L->tail == nullptr || p < 0) return;

    Node *head = L->tail->next;
    if (L->tail == head && p > 0) return;
    Node *temp;

    // ➒ 맨 앞(head) 삭제
    if (p == 0) {
        temp = head;
        // 노드가 1개뿐인 경우
        if (L->tail == head) {
            L->tail = nullptr;
        } else {
            L->tail->next = head->next;
        }
    }
    else {
        Node *prev = head;
        // 삭제할 노드의 앞 노드(p-1) 찾기
        for (int i = 0; i < p - 1; i++) {
            prev = prev->next;
            if (prev == L->tail) return;    // 범위 초과
        }

        temp = prev->next;

        // ➓ 삭제 후 tail 갱신 여부 확인
        if (temp == L->tail) {
            L->tail = prev;
        }

        // 링크 연결 (삭제 노드 건너뛰기)
        prev->next = temp->next;
    }

    delete temp;
}

// 노드 값 조회
int get(int p, CircularList *L) {
    if (L->tail == nullptr || p < 0) return -1;

    Node *curr = L->tail->next;     // head부터 시작
    for (int i = 0; i < p; i++) {
        curr = curr->next;
        if (curr == L->tail->next) return -1;   // 한 바퀴 돔
    }
    return curr->data;
}

// 연결 리스트 출력
void printList(CircularList *L) {
    cout << "L: [";
    if (L->tail != nullptr) {
        Node *head = L->tail->next;
        Node *curr = head;

        do {
            cout << curr->data;
            curr = curr->next;
            if (curr != head) cout << "->";
        } while (curr != head);
    }
    cout << "] ";

    if (L->tail) cout << "(tail:" << L->tail->data << ")\n";
    else cout << "(tail:X)\n";
}

void freeList(CircularList *L) {
    if (L->tail == nullptr) return;

    Node *curr = L->tail->next;
    while (curr != L->tail) {
        Node *temp = curr;
        curr = curr->next;
        delete temp;
    }
    delete L->tail;
    L->tail = nullptr;
}

int main() {
    CircularList L;
    initList(&L);

    insert(10, 0, &L);  // [10] (tail:10)
    insert(20, 1, &L);  // [10->20] (tail:20)
    insert(30, 2, &L);  // [10->20->30] (tail:30)
    printList(&L);

    insert(5, 0, &L);   // [5->10->20->30] (tail:30)
    printList(&L);

    deleteAt(3, &L);    // 맨 뒤(tail) 삭제 [5->10->20] (tail:20)
    printList(&L);

    deleteAt(0, &L);    // 맨 앞(head) 삭제 [10->20] (tail:20)
    printList(&L);

    freeList(&L);
    return 0;
}
