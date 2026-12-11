#include <stdio.h>
#include <stdlib.h>

//❶ 노드 정의
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
    int height;
} Node;

//❷ 노드의 높이 반환
int getHeight(Node* n) {
    if (n == NULL) return -1;
    return n->height;
}

int maxHeight(int a, int b) {
    return (a > b) ? a : b;
}

//❸ 새 노드를 생성
Node* createNode(int key) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    node->height = 0;
    return node;
}

//❹ 오른쪽으로 회전
Node* rightRotate(Node* parent) {
    Node* child = parent->left;
    Node* childRight = child->right;

    child->right = parent;
    parent->left = childRight;

    parent->height = 1 + maxHeight(getHeight(parent->left),
                             getHeight(parent->right));
    child->height = 1 + maxHeight(getHeight(child->left),
                            getHeight(child->right));

    return child;
}

//❺ 왼쪽으로 회전
Node* leftRotate(Node* parent) {
    Node* child = parent->right;
    Node* childLeft = child->left;

    // 회전 수행
    child->left = parent;
    parent->right = childLeft;

    // 높이 갱신 : 아래로 내려간 parent를 먼저, 그 위에 child를 나중에
    parent->height = 1 + maxHeight(getHeight(parent->left),
                             getHeight(parent->right));
    child->height = 1 + maxHeight(getHeight(child->left),
                            getHeight(child->right));

    return child;
}

//❻ 노드의 균형 인수 반환
int getBalance(Node* n) {
    if (n == NULL) return 0;
    return getHeight(n->left) - getHeight(n->right);
}

//❼ 노드 삽입
Node* insert(Node* node, int key) {
    if (node == NULL)
        return createNode(key);

    //❽ 적절한 위치에 노드 삽입
    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);
    else
        return node;

    //❾ 노드의 높이 갱신
    node->height = 1 + maxHeight(getHeight(node->left),
                           getHeight(node->right));

    // 균형 인수 체크
    int balance = getBalance(node);

    //❿ 불균형 처리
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
void preOrder(Node* root) {
    if (root != NULL) {
        printf("%d ", root->key);
        preOrder(root->left);
        preOrder(root->right);
    }
}

int main() {
    Node* root = NULL;

    // 10, 20, 30, 40, 50 순서로 삽입
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);

    printf("전위 순회 결과 : \n");
    preOrder(root);

    return 0;
}
