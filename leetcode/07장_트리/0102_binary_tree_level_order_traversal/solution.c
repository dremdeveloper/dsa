/* 102. Binary Tree Level Order Traversal */
#include <stdlib.h>

/*
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

#define MAX_NODES 2000      /* 문제에서 노드는 최대 2000개입니다. */

int** levelOrder(struct TreeNode* root, int* returnSize, int** returnColumnSizes) {
    int **result = malloc(sizeof(int *) * MAX_NODES);
    struct TreeNode **queue = malloc(sizeof(struct TreeNode *) * MAX_NODES);
    int front = 0, rear = 0;
    int level = 0;

    *returnColumnSizes = malloc(sizeof(int) * MAX_NODES);
    if (root != NULL) {
        queue[rear++] = root;
    }

    while (front < rear) {
        int size = rear - front;    /* 지금 큐에 있는 노드가 이번 층 전체입니다. */

        result[level] = malloc(sizeof(int) * size);
        (*returnColumnSizes)[level] = size;

        for (int i = 0; i < size; i++) {
            struct TreeNode *node = queue[front++];

            result[level][i] = node->val;
            if (node->left != NULL) {
                queue[rear++] = node->left;
            }
            if (node->right != NULL) {
                queue[rear++] = node->right;
            }
        }
        level++;
    }

    free(queue);
    *returnSize = level;
    return result;
}
