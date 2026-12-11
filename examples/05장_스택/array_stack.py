# array_stack.c를 Python으로 옮긴 코드입니다.
# 파이썬 리스트는 append와 pop만으로도 스택이 되지만, 여기서는 C 코드처럼 크기가 정해진 배열과 top으로 만듭니다.
import sys

MAX_SIZE = 5    # 스택의 최대 크기 정의


# ❶ 스택 클래스 정의
class Stack:
    def __init__(self):
        self.data = [0] * MAX_SIZE
        self.top = -1   # ❷ 스택 초기화


# ❸ 스택에 원소를 추가
def push(S, x):
    if S.top >= MAX_SIZE - 1:
        print("Error: Stack overflow")
        sys.exit(1)
    S.top += 1
    S.data[S.top] = x


# ❹ 스택에서 원소를 제거하고 반환
def pop(S):
    if is_empty(S):
        print("Error: Stack underflow")
        sys.exit(1)
    x = S.data[S.top]
    S.top -= 1
    return x


# ❺ 스택이 비었는지 확인
def is_empty(S):
    return S.top == -1


S = Stack()

push(S, 1)
push(S, 3)
# C 출력과 맞추려고 True와 False를 1과 0으로 바꿔 출력합니다.
print(f"isEmpty: {int(is_empty(S))}")
print(f"Pop: {pop(S)}")
print(f"Pop: {pop(S)}")
print(f"isEmpty: {int(is_empty(S))}")

pop(S)      # 빈 스택에서 꺼내므로 오류 메시지를 출력하고 종료합니다.
