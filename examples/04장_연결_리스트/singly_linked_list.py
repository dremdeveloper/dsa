# singly_linked_list.c를 Python으로 옮긴 코드입니다.
# 파이썬 변수는 객체를 가리키는 참조라서 포인터 역할을 그대로 합니다. free는 없고, 쓰지 않는 노드는 알아서 정리됩니다.
# C 코드와 나란히 비교할 수 있도록 함수 모양(insert(x, p, L) 등)은 그대로 두었습니다.


class Node:                 # 노드 클래스 정의
    def __init__(self, data):
        self.data = data
        self.next = None


class LinkedList:           # 연결 리스트 정의 (head, tail 참조 유지)
    def __init__(self):
        # ➊ 연결 리스트 초기화: head와 tail을 None으로 설정해 빈 연결 리스트를 생성
        self.head = None
        self.tail = None


# ➋ 노드 삽입: 연결 리스트의 p번째 위치에 값 x를 가진 노드 추가
def insert(x, p, L):
    if p < 0:
        return

    new_node = Node(x)

    # ➌ 맨 앞(head)에 삽입하는 경우: O(1)
    if p == 0:
        new_node.next = L.head
        L.head = new_node

        # 연결 리스트가 비어 있었다면 tail도 이 노드를 가리킨다
        if L.tail is None:
            L.tail = new_node
    # 중간 또는 맨 뒤에 삽입하는 경우
    else:
        prev = L.head

        # ➍ 삽입 위치의 바로 앞 노드(p - 1)까지 순차 탐색
        for _ in range(p - 1):
            if prev is None:        # 범위 초과 시
                return
            prev = prev.next

        if prev is None:            # 유효하지 않은 위치
            return

        # 링크 연결
        new_node.next = prev.next
        prev.next = new_node

        # ➎ 맨 뒤에 삽입되었다면 tail 참조를 갱신: O(1) 효과
        if new_node.next is None:
            L.tail = new_node


# ➏ 노드 삭제: 연결 리스트의 p번째 노드를 제거
def delete_at(p, L):
    if p < 0 or L.head is None:
        return

    # ➐ 맨 앞(head) 노드를 삭제하는 경우: O(1)
    if p == 0:
        L.head = L.head.next

        # 연결 리스트가 비게 되면 tail도 초기화합니다
        if L.head is None:
            L.tail = None
    # 그 외 노드를 삭제하는 경우
    else:
        prev = L.head

        # ➑ 삭제할 노드의 바로 앞 노드(p-1) 탐색: O(p)
        for _ in range(p - 1):
            if prev is None or prev.next is None:
                return
            prev = prev.next

        # 삭제할 노드가 존재하는지 확인
        if prev.next is None:
            return

        temp = prev.next
        prev.next = temp.next       # 링크 건너뛰기

        # ➒ 삭제된 노드가 tail이었다면 tail 참조를 갱신
        if temp is L.tail:
            L.tail = prev


# ➓ 노드 값 조회: 연결 리스트의 p번째 노드에 저장된 데이터를 반환
def get(p, L):
    if p < 0:
        return -1   # 에러 값

    curr = L.head

    # 해당 위치(p)까지 순차 탐색
    for _ in range(p):
        if curr is None:
            return -1
        curr = curr.next

    if curr is None:
        return -1
    return curr.data


# 연결 리스트 출력: 현재 연결 리스트의 모든 노드 값을 출력 (디버깅용)
def print_list(L):
    values = []
    curr = L.head
    while curr is not None:
        values.append(str(curr.data))
        curr = curr.next
    head = f"(head:{L.head.data}, " if L.head else "(head:X, "
    tail = f"tail:{L.tail.data})" if L.tail else "tail:X)"
    print("L: [" + "->".join(values) + "] " + head + tail)


L = LinkedList()

insert(10, 0, L)    # [10]
insert(20, 1, L)    # [10->20]
insert(30, 2, L)    # [10->20->30]
print_list(L)

insert(5, 0, L)     # [5->10->20->30] (head 삽입)
print_list(L)

delete_at(2, L)     # [5->10->30] (중간 삭제)
print_list(L)

delete_at(0, L)     # [10->30] (head 삭제)
print_list(L)
