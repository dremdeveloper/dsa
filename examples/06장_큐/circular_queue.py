# circular_queue.c를 Python으로 옮긴 코드입니다.
MAX_SIZE = 100


# ❶ 큐 클래스 정의
class Queue:
    def __init__(self):
        self.data = [0] * MAX_SIZE
        self.front = 0      # ❷ 큐 초기화
        self.rear = 0


# ❸ 큐가 비어 있는지 확인하는 함수
def is_empty(q):
    return q.front == q.rear


# ❹ 큐가 가득 찼는지 확인하는 함수
def is_full(q):
    return (q.rear + 1) % MAX_SIZE == q.front


# ❺ 큐에 원소를 추가하는 함수
def enqueue(q, value):
    if is_full(q):
        print(f"Error: Queue is full. Cannot enqueue {value}.")
        return
    q.data[q.rear] = value
    q.rear = (q.rear + 1) % MAX_SIZE
    print(f"Enqueued: {value}")


# ❻ 큐에서 원소를 삭제하고 반환하는 함수
def dequeue(q):
    if is_empty(q):
        print("Error: Queue is empty. Cannot dequeue.")
        return -1
    value = q.data[q.front]
    q.front = (q.front + 1) % MAX_SIZE
    return value


q = Queue()

# 테스트 코드
enqueue(q, 10)
enqueue(q, 20)
enqueue(q, 30)

# f-문자열을 만들 때 dequeue가 먼저 불리므로, 오류 메시지가 C처럼 앞줄에 나옵니다.
print(f"Dequeued: {dequeue(q)}")
print(f"Dequeued: {dequeue(q)}")
print(f"Dequeued: {dequeue(q)}")

# 큐가 비어있을 때 테스트
print(f"Dequeued: {dequeue(q)}")
