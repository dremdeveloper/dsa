/* 206. Reverse Linked List */

/*
 * LeetCode가 미리 정의해 두는 구조체입니다.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode *prev = NULL;
    struct ListNode *cur = head;

    while (cur != NULL) {
        struct ListNode *next = cur->next;   /* 끊기 전에 다음 노드를 기억합니다. */
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}
