# tree_traversal.c를 Python으로 옮긴 코드입니다.

# ❶ 트리의 유효 데이터 개수 정의
TREE_SIZE = 7

# ❷ 실제 데이터만 포함된 리스트 (인덱스 0은 미사용)
tree = [0, 50, 30, 70, 20, 40, 60, 80]


# ❸ 전위 순회 (Root, Left, Right 순서)
def pre_order(index):
    # 인덱스가 정의된 트리 크기를 벗어나면 종료
    if index > TREE_SIZE or tree[index] == 0:
        return

    print(tree[index], end=" ")     # Root
    pre_order(index * 2)            # Left
    pre_order(index * 2 + 1)        # Right


# ❹ 중위 순회 (Left, Root, Right 순서)
def in_order(index):
    if index > TREE_SIZE or tree[index] == 0:
        return

    in_order(index * 2)             # Left
    print(tree[index], end=" ")     # Root
    in_order(index * 2 + 1)         # Right


# ❺ 후위 순회 (Left, Right, Root 순서)
def post_order(index):
    if index > TREE_SIZE or tree[index] == 0:
        return

    post_order(index * 2)           # Left
    post_order(index * 2 + 1)       # Right
    print(tree[index], end=" ")     # Root


print("전위 순회: ", end="")
pre_order(1)
print()
# 50 30 20 40 70 60 80

print("중위 순회: ", end="")
in_order(1)
print()
# 20 30 40 50 60 70 80

print("후위 순회: ", end="")
post_order(1)
print()
# 20 40 30 60 80 70 50
