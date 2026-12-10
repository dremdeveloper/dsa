# Author : 박경록
# Topic  : 22 오류 처리와 assert - raise와 try, 직접 만든 예외, else와 finally, KeyError와 get, assert


# 파이썬은 실패를 예외로 알립니다. raise로 예외를 던지면 함수는 그 자리에서 멈추고, 호출한 쪽의 try가 받아서 처리합니다.
# 자료구조에 맞는 예외 클래스를 만들어 두면 어떤 오류인지 이름만으로 알 수 있습니다.
class EmptyStackError(Exception):
    pass


class Stack:
    def __init__(self, capacity):
        self.items = []
        self.capacity = capacity

    def push(self, value):
        if len(self.items) == self.capacity:
            raise OverflowError("스택이 가득 찼습니다")
        self.items.append(value)

    def pop(self):
        if not self.items:
            raise EmptyStackError("빈 스택에서 꺼낼 수 없습니다")
        return self.items.pop()


stack = Stack(3)
print("[1] 크기 3인 스택에 네 번 넣기")
for value in range(1, 5):
    try:
        stack.push(value)
        print(f"push({value}): 성공")
    except OverflowError as error:
        print(f"push({value}): 실패 ({error})")

# try 블록에서 예외가 나지 않으면 else가, 예외와 상관없이 마지막에는 항상 finally가 실행됩니다.
# finally는 열어 둔 파일을 닫는 것처럼 반드시 해야 하는 정리에 씁니다.
print("\n[2] 네 번 꺼내기")
attempts = 0
for _ in range(4):
    try:
        value = stack.pop()
    except EmptyStackError as error:
        print(f"pop: 실패 ({error})")
    else:
        print("pop:", value)
    finally:
        attempts += 1
print("시도 횟수(finally에서 셈):", attempts)

# 딕셔너리에 없는 키를 []로 읽으면 KeyError가 납니다. 없을 수도 있는 키는 get(키, 기본값)으로 읽으면 예외 처리가 필요 없습니다.
scores = {"kim": 90}
print("\n[3] KeyError와 get")
try:
    scores["lee"]
except KeyError as error:
    print("scores['lee']:", "KeyError", error)
print("scores.get('lee', 0):", scores.get("lee", 0))

# assert 조건은 조건이 거짓이면 AssertionError를 냅니다. "여기서는 반드시 이래야 한다"는 가정을 코드에 적어 둘 때 씁니다.
# python -O로 실행하면 assert가 모두 꺼지므로, 실제로 일어날 수 있는 오류는 assert가 아니라 예외로 처리합니다.
assert len(stack.items) == 0
print("\n[4] assert len(stack.items) == 0을 통과했습니다")

# Input  : 없음 (코드 안에서 1부터 4까지 넣고 네 번 꺼냅니다)
# Output :
#   [1] 크기 3인 스택에 네 번 넣기
#   push(1): 성공
#   push(2): 성공
#   push(3): 성공
#   push(4): 실패 (스택이 가득 찼습니다)
#
#   [2] 네 번 꺼내기
#   pop: 3
#   pop: 2
#   pop: 1
#   pop: 실패 (빈 스택에서 꺼낼 수 없습니다)
#   시도 횟수(finally에서 셈): 4
#
#   [3] KeyError와 get
#   scores['lee']: KeyError 'lee'
#   scores.get('lee', 0): 0
#
#   [4] assert len(stack.items) == 0을 통과했습니다
