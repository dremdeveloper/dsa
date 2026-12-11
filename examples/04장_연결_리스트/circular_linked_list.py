# circular_linked_list.c를 Python으로 옮긴 코드입니다.
# 변수가 포인터 역할을 하고, free 대신 쓰지 않는 노드는 알아서 정리됩니다.


class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class CircularList:
    def __init__(self):
        self.tail = None    # ➊ tail 참조만 유지 (head는 tail.next)


# ➋ 노드 삽입 (위치 p, 값 x)
def insert(x, p, L):
    if p < 0:
        return

    new_node = Node(x)

    # ➌ 빈 연결 리스트인 경우: 자기 자신을 가리키도록 설정
    if L.tail is None:
        if p != 0:      # 빈 연결 리스트는 0번 위치에만 삽입할 수 있습니다
            return
        L.tail = new_node
        new_node.next = new_node
        return

    # ➍ head(논리적 첫 노드) 접근
    head = L.tail.next

    # ➎ 맨 앞(head 위치)에 삽입
    if p == 0:
        new_node.next = head
        L.tail.next = new_node
    else:
        prev = head
        # p-1번 이동하여 삽입할 위치의 앞노드 찾기
        for _ in range(p - 1):
            prev = prev.next
            if prev is head:    # 한 바퀴 돌아 다시 head로 왔다면 범위 초과
                return

        # ➏ 링크 연결
        new_node.next = prev.next
        prev.next = new_node

        # ➐ 맨 뒤(tail 다음)에 추가된 경우 tail 참조 갱신
        if prev is L.tail:
            L.tail = new_node


# ➑ 노드 삭제 (위치 p)
def delete_at(p, L):
    if L.tail is None or p < 0:
        return

    head = L.tail.next
    if L.tail is head and p > 0:
        return

    # ➒ 맨 앞(head) 삭제
    if p == 0:
        if L.tail is head:      # 노드가 1개뿐인 경우
            L.tail = None
        else:
            L.tail.next = head.next
    else:
        prev = head
        # 삭제할 노드의 앞 노드(p-1) 찾기
        for _ in range(p - 1):
            prev = prev.next
            if prev is L.tail:  # 범위 초과
                return

        temp = prev.next

        # ➓ 삭제 후 tail 갱신 여부 확인
        if temp is L.tail:
            L.tail = prev

        # 링크 연결 (삭제 노드 건너뛰기)
        prev.next = temp.next


# 노드 값 조회
def get(p, L):
    if L.tail is None or p < 0:
        return -1

    curr = L.tail.next      # head부터 시작
    for _ in range(p):
        curr = curr.next
        if curr is L.tail.next:     # 한 바퀴 돔
            return -1
    return curr.data


# 연결 리스트 출력
def print_list(L):
    values = []
    if L.tail is not None:
        head = L.tail.next
        curr = head
        while True:
            values.append(str(curr.data))
            curr = curr.next
            if curr is head:
                break
    tail = f"(tail:{L.tail.data})" if L.tail else "(tail:X)"
    print("L: [" + "->".join(values) + "] " + tail)


L = CircularList()

insert(10, 0, L)    # [10] (tail:10)
insert(20, 1, L)    # [10->20] (tail:20)
insert(30, 2, L)    # [10->20->30] (tail:30)
print_list(L)

insert(5, 0, L)     # [5->10->20->30] (tail:30)
print_list(L)

delete_at(3, L)     # 맨 뒤(tail) 삭제 [5->10->20] (tail:20)
print_list(L)

delete_at(0, L)     # 맨 앞(head) 삭제 [10->20] (tail:20)
print_list(L)
