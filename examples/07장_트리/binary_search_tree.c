#include <stdio.h>
#include <stdlib.h>

// ❶ 노드 정의
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;

// ❷ 새 노드 생성
Node* createNode(int key) {
    Node* node = (Node*)malloc(sizeof(Node));
    node->key = key;
    node->left = NULL;
    node->right = NULL;
    return node;
}

// ❸ 노드 삽입 (재귀)
Node* insert(Node* node, int key) {
    // 트리가 비어 있으면 새 노드 생성
    if (node == NULL) return createNode(key);

    // 중복된 키는 삽입하지 않음 (BST의 일반적 규칙)
    if (key < node->key)
        node->left = insert(node->left, key);
    else if (key > node->key)
        node->right = insert(node->right, key);

    return node;
}

// ❹ 탐색 (Search)
Node* search(Node* root, int key) {
    // 찾지 못했거나(NULL), 키를 찾은 경우 반환
    if (root == NULL || root->key == key)
        return root;

    // 찾는 값이 현재 노드보다 작으면 왼쪽으로
    if (key < root->key)
        return search(root->left, key);

    // 찾는 값이 현재 노드보다 크면 오른쪽으로
    return search(root->right, key);
}

// ❺ 중위 순회 (In-order: 정렬된 결과 확인용)
void inOrder(Node* root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->key);
        inOrder(root->right);
    }
}

int main() {
    Node* root = NULL;

    // 데이터 삽입
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 70);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("현재 트리 구성 (중위 순회): ");
    inOrder(root);
    printf("\n");

    // 데이터 탐색 테스트
    int target = 40;
    Node* result = search(root, target);
    if (result != NULL)
        printf("탐색 결과 : %d를 찾았습니다.\n", result->key);
    else
        printf("탐색 결과 : %d가 트리에 없습니다.\n", target);

    return 0;
}
