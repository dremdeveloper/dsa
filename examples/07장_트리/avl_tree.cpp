// avl_tree.c를 C++로 옮긴 코드입니다. malloc 대신 new를 씁니다.
// C 원본은 프로그램이 끝날 때 트리를 해제하지 않습니다. 여기서는 freeTree를 더해 main 끝에서 해제합니다.
#include <algorithm>    // max
#include <iostream>

using namespace std;

// ❶ 노드 정의
struct Node {
    int key;
    Node *left;
    Node *right;
    int height;
};

// ❷ 노드의 높이 반환 (빈 트리의 높이는 -1)
int getHeight(Node *n) {
    if (n == nullptr) return -1;
    return n->height;
}

// ❸ 새 노드를 생성
Node *createNode(int key) {
    return new Node{key, nullptr, nullptr, 0};
}

// ❹ 오른쪽으로 회전
Node *rightRotate(Node *parent) {
    Node *child = parent->left;
    Node *childRight = child->right;

    child->right = parent;
    parent->left = childRight;

    parent->height = 1 + max(getHeight(parent->left), getHeight(parent->right));
    child->height = 1 + max(getHeight(child->left), getHeight(child->right));

    return child;
}

// ❺ 왼쪽으로 회전
Node *leftRotate(Node *parent) {
    Node *child = parent->right;
    Node *childLeft = child->left;

    // 회전 수행
    child->left = parent;
    parent->right = childLeft;

    // 높이 갱신 : 아래로 내려간 parent를 먼저, 그 위에 child를 나중에
    parent->height = 1 + max(getHeight(parent->left), getHeight(parent->right));
    child->height = 1 + max(getHeight(child->left), getHeight(child->right));

    return child;
}

// ❻ 노드의 균형 인수 반환
int getBalance(Node *n) {
    if (n == nullptr) return 0;
    return getHeight(n->left) - getHeight(n->right);
}

// ❼ 노드 삽입
Node *insert(Node *node, int key) {
    if (node == nullptr)
        return createNode(key);

    // ❽ 적절한 위치에 노드 삽입
    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    else
        return node;

    // ❾ 노드의 높이 갱신
    node->height = 1 + max(getHeight(node->left), getHeight(node->right));

    // 균형 인수 체크
    int balance = getBalance(node);

    // ❿ 불균형 처리
    // LL Case
    if (balance > 1 && key < node->left->key)
        return rightRotate(node);

    // RR Case
    if (balance < -1 && key > node->right->key)
        return leftRotate(node);

    // LR Case(LL Case로 만든 후 균형을 맞춥니다)
    if (balance > 1 && key > node->left->key) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // RL Case(RR Case로 만든 후 균형을 맞춥니다)
    if (balance < -1 && key < node->right->key) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

// 전위 순회(출력을 위한 코드)
void preOrder(Node *root) {
    if (root != nullptr) {
        cout << root->key << ' ';
        preOrder(root->left);
        preOrder(root->right);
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

    // 10, 20, 30, 40, 50 순서로 삽입
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);

    cout << "전위 순회 결과 : \n";
    preOrder(root);     // C 원본처럼 마지막에 줄바꿈 없이 끝납니다.

    freeTree(root);
    return 0;
}
