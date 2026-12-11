# doubly_linked_list.c를 Python으로 옮긴 코드입니다.
# 변수가 포인터 역할을 하고, free 대신 쓰지 않는 노드는 알아서 정리됩니다.


class Node:
    def __init__(self, data):
        self.data = data
        self.next = None
        self.prev = None    # ➊ 이전 노드 참조


class LinkedList:
    def __init__(self):
        self.head = None
        self.tail = None


# ➋ 노드 삽입 (위치 p, 값 x)
def insert(x, p, L):
    if p < 0:
        return

    new_node = Node(x)

    # ➌ 맨 앞에 노드 삽입
    if p == 0:
        new_node.next = L.head

        if L.head is not None:
            L.head.prev = new_node
        L.head = new_node

        if L.tail is None:
            L.tail = new_node
    # 중간 또는 맨 뒤 삽입
    else:
        curr = L.head

        # ➍ 직전 노드(p-1) 탐색
        for _ in range(p - 1):
            if curr is None:
                return
            curr = curr.next

        if curr is None:
            return

        # ➎ 링크 4개 연결
        new_node.next = curr.next
        new_node.prev = curr

        if curr.next is not None:
            curr.next.prev = new_node
        curr.next = new_node

        # ➏ tail 갱신
        if new_node.next is None:
            L.tail = new_node


# ➐ 노드 삭제 (위치 p)
def delete_at(p, L):
    if p < 0 or L.head is None:
        return

    # 맨 앞에 있는 노드 삭제
    if p == 0:
        L.head = L.head.next

        if L.head is not None:
            L.head.prev = None
        else:
            L.tail = None
    # 그 외 삭제
    else:
        curr = L.head

        # 삭제할 노드(p) 탐색
        for _ in range(p):
            if curr is None:
                return
            curr = curr.next

        if curr is None:
            return

        # 앞뒤 링크 연결
        if curr.prev is not None:
            curr.prev.next = curr.next

        if curr.next is not None:
            curr.next.prev = curr.prev

        # 삭제된 노드가 tail이었다면 tail을 갱신
        if curr is L.tail:
            L.tail = curr.prev


# ➑ 노드 값 조회
def get(p, L):
    if p < 0:
        return -1

    curr = L.head
    for _ in range(p):
        if curr is None:
            return -1
        curr = curr.next

    if curr is None:
        return -1
    return curr.data


# 연결 리스트 출력
def print_list(L):
    values = []
    curr = L.head
    while curr is not None:
        values.append(str(curr.data))
        curr = curr.next
    head = f"(head:{L.head.data}, " if L.head else "(head:X, "
    tail = f"tail:{L.tail.data})" if L.tail else "tail:X)"
    print("L: [" + "<->".join(values) + "] " + head + tail)


L = LinkedList()

insert(10, 0, L)
insert(20, 1, L)
insert(30, 2, L)
print_list(L)

insert(5, 0, L)
print_list(L)

delete_at(3, L)     # 맨 뒤(tail) 삭제 테스트
print_list(L)

delete_at(0, L)
print_list(L)
