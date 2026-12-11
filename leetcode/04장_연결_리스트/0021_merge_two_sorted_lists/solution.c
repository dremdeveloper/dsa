/* 21. Merge Two Sorted Lists */

/*
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode dummy;          /* 결과 리스트 앞에 두는 가짜 노드 */
    struct ListNode *tail = &dummy;

    dummy.next = NULL;

    while (list1 != NULL && list2 != NULL) {
        if (list1->val <= list2->val) {
            tail->next = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            list2 = list2->next;
        }
        tail = tail->next;
    }

    /* 한쪽이 끝나면 남은 쪽을 통째로 붙입니다. */
    tail->next = (list1 != NULL) ? list1 : list2;
    return dummy.next;
}
