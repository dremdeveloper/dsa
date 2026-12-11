/* 19. Remove Nth Node From End of List */
#include <stdlib.h>

/*
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode dummy;
    struct ListNode *fast = &dummy;
    struct ListNode *slow = &dummy;

    dummy.next = head;

    /* fast를 n + 1칸 먼저 보내 두 포인터 사이를 n칸으로 벌립니다. */
    for (int i = 0; i <= n; i++) {
        fast = fast->next;
    }

    /* fast가 끝에 닿으면 slow는 지울 노드의 바로 앞에 있습니다. */
    while (fast != NULL) {
        fast = fast->next;
        slow = slow->next;
    }

    struct ListNode *target = slow->next;
    slow->next = target->next;
    free(target);

    return dummy.next;
}
