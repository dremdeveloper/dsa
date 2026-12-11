# pointer_tree.c를 Python으로 옮긴 코드입니다. 변수가 포인터 역할을 하고, 해제는 알아서 됩니다.


# ❶ 값과 두 자식 노드를 가리키는 참조를 가진 노드
class Node:
    # ❷ 새 노드를 만들고 자식 참조를 None으로 초기화
    def __init__(self, key):
        self.key = key
        self.left = None
        self.right = None


# ❸ 노드의 값과 자식 노드를 출력 (자식이 없으면 NULL)
def print_node(node):
    left = node.left.key if node.left is not None else "NULL"
    right = node.right.key if node.right is not None else "NULL"
    print(f"노드 {node.key} 왼쪽 자식: {left}, 오른쪽 자식: {right}")


# ❺ 노드를 만들고 그림의 트리 모양대로 연결
root = Node(4)
root.left = Node(2)
root.right = Node(5)
root.left.left = Node(1)
root.left.right = Node(3)
root.right.right = Node(7)

# ❻ 연결 결과 확인
print_node(root)
print_node(root.left)
print_node(root.right)
print_node(root.left.right)

# ❹ free_tree는 없습니다. root가 사라지면 트리 전체가 알아서 정리됩니다.
