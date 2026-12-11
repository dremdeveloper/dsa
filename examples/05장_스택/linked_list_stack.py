# linked_list_stack.c를 Python으로 옮긴 코드입니다. free 대신 꺼낸 노드는 알아서 정리됩니다.
import sys


# ❶ 노드 클래스 정의
class Node:
    def __init__(self, data, next_node):
        self.data = data
        self.next = next_node


# ❷ 스택 클래스 정의
class Stack:
    def __init__(self):
        self.top = None     # ❸ 스택 초기화


# ❹ 스택에 원소를 추가
def push(S, x):
    S.top = Node(x, S.top)


# ❺ 스택에서 원소를 제거하고 반환
def pop(S):
    if is_empty(S):
        print("Error: Stack underflow")
        sys.exit(1)
    popped_data = S.top.data
    S.top = S.top.next
    return popped_data


# ❻ 스택이 비었는지 확인
def is_empty(S):
    return S.top is None


S = Stack()

push(S, 1)
push(S, 3)
# C 출력과 맞추려고 True와 False를 1과 0으로 바꿔 출력합니다.
print(f"isEmpty: {int(is_empty(S))}")

print(f"Pop: {pop(S)}")
print(f"Pop: {pop(S)}")
print(f"isEmpty: {int(is_empty(S))}")

pop(S)      # 빈 스택에서 꺼내므로 오류 메시지를 출력하고 종료합니다.
