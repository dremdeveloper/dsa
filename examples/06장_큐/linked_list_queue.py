# linked_list_queue.c를 Python으로 옮긴 코드입니다. free 대신 꺼낸 노드는 알아서 정리됩니다.


# ❶ 노드 클래스 정의
class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


# ❷ 큐 클래스 정의
class Queue:
    def __init__(self):
        self.front = None   # ❸ 큐 초기화
        self.rear = None


# ❹ 큐가 비어 있는지 확인하는 함수
def is_empty(q):
    return q.front is None


# ❺ 큐에 원소를 추가하는 함수
def enqueue(q, value):
    new_node = Node(value)

    if is_empty(q):
        q.front = q.rear = new_node
    else:
        q.rear.next = new_node
        q.rear = new_node
    print(f"Enqueued: {value}")


# ❻ 큐에서 원소를 삭제하고 반환하는 함수
def dequeue(q):
    if is_empty(q):
        print("Error: Queue is empty. Cannot dequeue.")
        return -1
    value = q.front.data
    q.front = q.front.next

    if q.front is None:
        q.rear = None
    return value


q = Queue()

# 테스트 코드
enqueue(q, 10)
enqueue(q, 20)
enqueue(q, 30)

print(f"Dequeued: {dequeue(q)}")
print(f"Dequeued: {dequeue(q)}")
print(f"Dequeued: {dequeue(q)}")
print(f"Dequeued: {dequeue(q)}")
