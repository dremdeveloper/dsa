# array_tree.c를 Python으로 옮긴 코드입니다.

# ❶ 트리를 담을 리스트 크기와 빈 자리 표시 (인덱스 0은 쓰지 않음)
MAX_SIZE = 8
EMPTY = -1


# ❷ 루트 노드의 인덱스를 1로 둘 때의 인덱스 계산
def left_child(i): return 2 * i
def right_child(i): return 2 * i + 1
def parent(i): return i // 2     # 파이썬에서 정수 나눗셈은 //입니다.


# ❸ 트리를 리스트에 저장 (노드가 없는 자리는 EMPTY)
tree = [EMPTY, 4, 13, 7, 2, 9, EMPTY, EMPTY]

# ❹ 노드마다 부모와 자식 노드를 인덱스 계산으로 찾아 출력
for i in range(1, MAX_SIZE):
    if tree[i] == EMPTY:
        continue

    line = f"노드 {tree[i]}(인덱스 {i})"
    if i > 1:
        line += f" 부모: {tree[parent(i)]}"
    if left_child(i) < MAX_SIZE and tree[left_child(i)] != EMPTY:
        line += f" 왼쪽 자식: {tree[left_child(i)]}"
    if right_child(i) < MAX_SIZE and tree[right_child(i)] != EMPTY:
        line += f" 오른쪽 자식: {tree[right_child(i)]}"
    print(line)
