# avl_tree.c를 Python으로 옮긴 코드입니다. 변수가 포인터 역할을 하고, 해제는 알아서 됩니다.


# ❶ 노드 정의
class Node:
    # ❸ 새 노드를 생성
    def __init__(self, key):
        self.key = key
        self.left = None
        self.right = None
        self.height = 0


# ❷ 노드의 높이 반환 (빈 트리의 높이는 -1)
def get_height(n):
    if n is None:
        return -1
    return n.height


# ❹ 오른쪽으로 회전
def right_rotate(parent):
    child = parent.left
    child_right = child.right

    child.right = parent
    parent.left = child_right

    parent.height = 1 + max(get_height(parent.left), get_height(parent.right))
    child.height = 1 + max(get_height(child.left), get_height(child.right))

    return child


# ❺ 왼쪽으로 회전
def left_rotate(parent):
    child = parent.right
    child_left = child.left

    # 회전 수행
    child.left = parent
    parent.right = child_left

    # 높이 갱신 : 아래로 내려간 parent를 먼저, 그 위에 child를 나중에
    parent.height = 1 + max(get_height(parent.left), get_height(parent.right))
    child.height = 1 + max(get_height(child.left), get_height(child.right))

    return child


# ❻ 노드의 균형 인수 반환
def get_balance(n):
    if n is None:
        return 0
    return get_height(n.left) - get_height(n.right)


# ❼ 노드 삽입
def insert(node, key):
    if node is None:
        return Node(key)

    # ❽ 적절한 위치에 노드 삽입
    if key < node.key:
        node.left = insert(node.left, key)
    elif key > node.key:
        node.right = insert(node.right, key)
    else:
        return node

    # ❾ 노드의 높이 갱신
    node.height = 1 + max(get_height(node.left), get_height(node.right))

    # 균형 인수 체크
    balance = get_balance(node)

    # ❿ 불균형 처리
    # LL Case
    if balance > 1 and key < node.left.key:
        return right_rotate(node)

    # RR Case
    if balance < -1 and key > node.right.key:
        return left_rotate(node)

    # LR Case(LL Case로 만든 후 균형을 맞춥니다)
    if balance > 1 and key > node.left.key:
        node.left = left_rotate(node.left)
        return right_rotate(node)

    # RL Case(RR Case로 만든 후 균형을 맞춥니다)
    if balance < -1 and key < node.right.key:
        node.right = right_rotate(node.right)
        return left_rotate(node)

    return node


# 전위 순회(출력을 위한 코드)
def pre_order(root):
    if root is not None:
        print(root.key, end=" ")
        pre_order(root.left)
        pre_order(root.right)


root = None

# 10, 20, 30, 40, 50 순서로 삽입
for key in [10, 20, 30, 40, 50]:
    root = insert(root, key)

print("전위 순회 결과 : ")
pre_order(root)     # C 원본처럼 마지막에 줄바꿈 없이 끝납니다.
