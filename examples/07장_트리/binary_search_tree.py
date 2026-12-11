# binary_search_tree.c를 Python으로 옮긴 코드입니다. 변수가 포인터 역할을 하고, 해제는 알아서 됩니다.


# ❶ 노드 정의
class Node:
    # ❷ 새 노드 생성
    def __init__(self, key):
        self.key = key
        self.left = None
        self.right = None


# ❸ 노드 삽입 (재귀)
def insert(node, key):
    # 트리가 비어 있으면 새 노드 생성
    if node is None:
        return Node(key)

    # 중복된 키는 삽입하지 않음 (BST의 일반적 규칙)
    if key < node.key:
        node.left = insert(node.left, key)
    elif key > node.key:
        node.right = insert(node.right, key)

    return node


# ❹ 탐색 (Search)
def search(root, key):
    # 찾지 못했거나(None), 키를 찾은 경우 반환
    if root is None or root.key == key:
        return root

    # 찾는 값이 현재 노드보다 작으면 왼쪽으로
    if key < root.key:
        return search(root.left, key)

    # 찾는 값이 현재 노드보다 크면 오른쪽으로
    return search(root.right, key)


# ❺ 중위 순회 (In-order: 정렬된 결과 확인용)
def in_order(root):
    if root is not None:
        in_order(root.left)
        print(root.key, end=" ")
        in_order(root.right)


root = None

# 데이터 삽입
for key in [50, 30, 20, 40, 70, 60, 80]:
    root = insert(root, key)

print("현재 트리 구성 (중위 순회): ", end="")
in_order(root)
print()

# 데이터 탐색 테스트
target = 40
result = search(root, target)
if result is not None:
    print(f"탐색 결과 : {result.key}를 찾았습니다.")
else:
    print(f"탐색 결과 : {target}가 트리에 없습니다.")
