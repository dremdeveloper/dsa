# 232. Implement Queue using Stacks


class MyQueue:
    def __init__(self):
        self.inbox = []     # push한 값이 쌓이는 스택
        self.outbox = []    # 꺼낼 값이 쌓이는 스택

    def push(self, x: int) -> None:
        self.inbox.append(x)

    def pop(self) -> int:
        self._move_if_empty()
        return self.outbox.pop()

    def peek(self) -> int:
        self._move_if_empty()
        return self.outbox[-1]

    def empty(self) -> bool:
        return not self.inbox and not self.outbox

    def _move_if_empty(self) -> None:
        if not self.outbox:
            while self.inbox:
                self.outbox.append(self.inbox.pop())
