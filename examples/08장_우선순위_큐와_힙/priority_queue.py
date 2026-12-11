# priority_queue.c를 Python으로 옮긴 코드입니다.
# C 원본은 max_heap.c의 힙 함수를 이어 붙여 컴파일합니다. 여기서는 따로 붙이지 않아도 되도록 힙 함수를 이 파일 안에 함께 넣었습니다.
# 실제로 우선순위 큐가 필요할 때는 heapq 모듈을 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 직접 만듭니다.

INT_MIN = -2**31    # C의 INT_MIN과 같은 값
PQ_CAPACITY = 1000


# ❶ 우선순위 큐: 1번 칸부터 쓰는 힙 리스트와 원소 수
class PriorityQueue:
    # ❷ 빈 우선순위 큐로 초기화
    def __init__(self):
        self.A = [0] * (PQ_CAPACITY + 1)
        self.heap_size = 0

    # ---- max_heap.c에서 가져온 힙 함수 (자세한 주석은 max_heap.py에 있습니다) ----
    def max_heapify(self, i):
        A = self.A
        while True:
            l, r, largest = i * 2, i * 2 + 1, i
            if l <= self.heap_size and A[l] > A[largest]:
                largest = l
            if r <= self.heap_size and A[r] > A[largest]:
                largest = r
            if largest == i:
                break
            A[i], A[largest] = A[largest], A[i]
            i = largest
    # ---- 여기까지 힙 함수 ----

    # ❸ 최댓값을 꺼내지 않고 확인
    def maximum(self):
        return self.A[1] if self.heap_size >= 1 else INT_MIN

    # ❹ 힙의 insert로 원소 삽입
    def insert(self, x):
        A = self.A
        self.heap_size += 1
        i = self.heap_size
        A[i] = x
        while i > 1 and A[i // 2] < A[i]:
            A[i], A[i // 2] = A[i // 2], A[i]
            i //= 2

    # ❺ 힙의 extract_max로 최댓값 삭제
    def extract_max(self):
        if self.heap_size < 1:
            return INT_MIN
        A = self.A
        max_value = A[1]
        A[1] = A[self.heap_size]
        self.heap_size -= 1
        self.max_heapify(1)
        return max_value


pq = PriorityQueue()

pq.insert(3)
pq.insert(7)
pq.insert(6)

print(f"extract_max: {pq.extract_max()}")
print(f"maximum: {pq.maximum()}")
