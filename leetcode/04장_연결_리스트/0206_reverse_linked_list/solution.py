# 206. Reverse Linked List
from typing import Optional

# LeetCode가 미리 정의해 두는 클래스입니다.
# class ListNode:
#     def __init__(self, val=0, next=None):
#         self.val = val
#         self.next = next


class Solution:
    def reverseList(self, head: Optional["ListNode"]) -> Optional["ListNode"]:
        prev = None
        cur = head

        while cur:
            nxt = cur.next
            cur.next = prev
            prev = cur
            cur = nxt
        return prev
