# chaining_hash.c를 Python으로 옮긴 코드입니다. 노드 해제는 Python이 알아서 하므로 free_table이 없습니다.

M = 7


class Node:
    def __init__(self, key, next_node):
        self.key = key
        self.next = next_node


table = [None] * M


def insert(key):
    # ❶ 해시 함수로 저장할 버킷을 선택
    index = key % M

    # ❷ 새 노드를 연결 리스트의 앞에 삽입
    table[index] = Node(key, table[index])


def search(key):
    # ❸ 삽입할 때와 같은 해시 함수로 버킷을 선택
    index = key % M
    current = table[index]

    # ❹ 해당 버킷의 연결 리스트만 확인
    while current is not None:
        if current.key == key:
            return True
        current = current.next
    return False


insert(10)
insert(17)
insert(24)

if search(17):
    print("17을 찾았습니다.")
else:
    print("17이 없습니다.")
