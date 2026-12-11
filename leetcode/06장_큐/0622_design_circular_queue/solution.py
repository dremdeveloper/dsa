# 622. Design Circular Queue


class MyCircularQueue:
    def __init__(self, k: int):
        self.data = [0] * k
        self.front = 0      # 맨 앞 값이 있는 칸
        self.count = 0      # 들어 있는 값의 개수

    def enQueue(self, value: int) -> bool:
        if self.isFull():
            return False
        self.data[(self.front + self.count) % len(self.data)] = value
        self.count += 1
        return True

    def deQueue(self) -> bool:
        if self.isEmpty():
            return False
        self.front = (self.front + 1) % len(self.data)
        self.count -= 1
        return True

    def Front(self) -> int:
        return -1 if self.isEmpty() else self.data[self.front]

    def Rear(self) -> int:
        if self.isEmpty():
            return -1
        return self.data[(self.front + self.count - 1) % len(self.data)]

    def isEmpty(self) -> bool:
        return self.count == 0

    def isFull(self) -> bool:
        return self.count == len(self.data)
