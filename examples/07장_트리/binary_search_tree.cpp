// binary_search_tree.c를 C++로 옮긴 코드입니다. malloc 대신 new를 씁니다.
// C 원본은 프로그램이 끝날 때 트리를 해제하지 않습니다. 여기서는 freeTree를 더해 main 끝에서 해제합니다.
#include <iostream>

using namespace std;

// ❶ 노드 정의
struct Node {
    int key;
    Node *left;
    Node *right;
};

// ❷ 새 노드 생성
Node *createNode(int key) {
    return new Node{key, nullptr, nullptr};
}

// ❸ 노드 삽입 (재귀)
Node *insert(Node *node, int key) {
    // 트리가 비어 있으면 새 노드 생성
    if (node == nullptr) return createNode(key);

    // 중복된 키는 삽입하지 않음 (BST의 일반적 규칙)
    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);

    return node;
}

// ❹ 탐색 (Search)
Node *search(Node *root, int key) {
    // 찾지 못했거나(nullptr), 키를 찾은 경우 반환
    if (root == nullptr || root->key == key)
        return root;

    // 찾는 값이 현재 노드보다 작으면 왼쪽으로
    if (key < root->key)
        return search(root->left, key);

    // 찾는 값이 현재 노드보다 크면 오른쪽으로
    return search(root->right, key);
}

// ❺ 중위 순회 (In-order: 정렬된 결과 확인용)
void inOrder(Node *root) {
    if (root != nullptr) {
        inOrder(root->left);
        cout << root->key << ' ';
        inOrder(root->right);
    }
}

// 자식 노드부터 차례로 해제 (C 원본에는 없는 함수)
void freeTree(Node *node) {
    if (node == nullptr) return;
    freeTree(node->left);
    freeTree(node->right);
    delete node;
}

int main() {
    Node *root = nullptr;

    // 데이터 삽입
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 70);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "현재 트리 구성 (중위 순회): ";
    inOrder(root);
    cout << '\n';

    // 데이터 탐색 테스트
    int target = 40;
    Node *result = search(root, target);
    if (result != nullptr)
        cout << "탐색 결과 : " << result->key << "를 찾았습니다.\n";
    else
        cout << "탐색 결과 : " << target << "가 트리에 없습니다.\n";

    freeTree(root);
    return 0;
}
