// chaining_hash.c를 C++로 옮긴 코드입니다. 노드는 malloc 대신 new로 만들고 delete로 해제합니다.
#include <iostream>

using namespace std;

const int M = 7;

struct Node {
    int key;
    Node *next;
};

Node *table[M] = {nullptr};

void insert(int key) {
    // ❶ 해시 함수로 저장할 버킷을 선택
    int index = key % M;

    // ❷ 새 노드를 연결 리스트의 앞에 삽입
    Node *new_node = new Node;

    new_node->key = key;
    new_node->next = table[index];
    table[index] = new_node;
}

int search(int key) {
    // ❸ 삽입할 때와 같은 해시 함수로 버킷을 선택
    int index = key % M;
    Node *current = table[index];

    // ❹ 해당 버킷의 연결 리스트만 확인
    while (current != nullptr) {
        if (current->key == key) return 1;
        current = current->next;
    }
    return 0;
}

void freeTable() {
    for (int i = 0; i < M; i++) {
        Node *current = table[i];
        while (current != nullptr) {
            Node *next = current->next;
            delete current;
            current = next;
        }
    }
}

int main() {
    insert(10);
    insert(17);
    insert(24);

    if (search(17)) cout << "17을 찾았습니다.\n";
    else cout << "17이 없습니다.\n";

    freeTable();

    return 0;
}
