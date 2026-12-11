/* 98. Validate Binary Search Tree */
#include <stdbool.h>
#include <limits.h>
#include <stddef.h>

/*
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

/* node 아래의 값은 모두 low보다 크고 high보다 작아야 합니다. */
static bool check(struct TreeNode *node, long long low, long long high) {
    if (node == NULL) {
        return true;
    }
    if (node->val <= low || node->val >= high) {
        return false;
    }
    return check(node->left, low, node->val) && check(node->right, node->val, high);
}

bool isValidBST(struct TreeNode* root) {
    /* 노드 값이 int 전체 범위라서 범위 끝은 int 밖의 값으로 둡니다. */
    return check(root, (long long)INT_MIN - 1, (long long)INT_MAX + 1);
}
