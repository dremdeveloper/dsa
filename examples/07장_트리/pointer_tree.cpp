// pointer_tree.c를 C++로 옮긴 코드입니다. malloc과 free 대신 new와 delete를 씁니다.
#include <iostream>

using namespace std;

// ❶ 값과 두 자식 노드를 가리키는 포인터를 가진 노드
struct Node {
    int key;
    Node *left;
    Node *right;
};

// ❷ 새 노드를 만들고 자식 포인터를 nullptr로 초기화
Node *createNode(int key) {
    return new Node{key, nullptr, nullptr};
}

// ❸ 노드의 값과 자식 노드를 출력 (자식이 없으면 NULL)
void printNode(Node *node) {
    cout << "노드 " << node->key << " 왼쪽 자식: ";
    if (node->left != nullptr) cout << node->left->key;
    else cout << "NULL";

    cout << ", 오른쪽 자식: ";
    if (node->right != nullptr) cout << node->right->key;
    else cout << "NULL";
    cout << '\n';
}

// ❹ 자식 노드부터 차례로 해제
void freeTree(Node *node) {
    if (node == nullptr) return;
    freeTree(node->left);
    freeTree(node->right);
    delete node;
}

int main() {
    // ❺ 노드를 만들고 그림의 트리 모양대로 연결
    Node *root = createNode(4);
    root->left = createNode(2);
    root->right = createNode(5);
    root->left->left = createNode(1);
    root->left->right = createNode(3);
    root->right->right = createNode(7);

    // ❻ 연결 결과 확인
    printNode(root);
    printNode(root->left);
    printNode(root->right);
    printNode(root->left->right);

    freeTree(root);
    return 0;
}
