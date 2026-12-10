# Author : 박경록
# Topic  : 20 제네릭 - 덕 타이핑, 어떤 자료형이든 담는 스택, 타입 힌트와 TypeVar, 타입 힌트는 검사하지 않는다는 점
from typing import Generic, List, TypeVar


# 파이썬은 자료형을 실행할 때 확인하므로, 함수가 필요로 하는 연산(여기서는 >)만 지원하면 어떤 자료형이든 같은 함수를 씁니다.
# "오리처럼 걷고 꽥꽥거리면 오리로 본다"는 말에서 이름을 따 이 방식을 덕 타이핑이라고 부릅니다.
def max_of(items):
    best = items[0]
    for item in items[1:]:
        if item > best:
            best = item
    return best


print("[1] 같은 함수로 여러 자료형 다루기")
print("int   :", max_of([7, 42, 3, 19]))
print("float :", max_of([9.5, 3.25, 12.75]))
print("str   :", max_of(["lee", "park", "kim"]))
print("tuple :", max_of([(85, "lee"), (92, "kim"), (85, "park")]), "(튜플은 첫 원소부터 비교합니다)")

# 비교할 수 없는 자료형을 섞으면 실행하는 순간 TypeError가 납니다. C처럼 틀린 결과를 조용히 내지는 않습니다.
try:
    max_of([1, "a"])
except TypeError as error:
    print("int와 str 섞기:", error)

# TypeVar와 Generic으로 "T라는 자료형을 담는 스택"이라는 뜻을 타입 힌트로 적을 수 있습니다.
# 타입 힌트는 코드를 읽는 사람과 mypy 같은 검사 도구를 위한 표시일 뿐, 파이썬이 실행할 때 검사하지는 않습니다.
T = TypeVar("T")


class Stack(Generic[T]):
    def __init__(self) -> None:
        self.items: List[T] = []

    def push(self, item: T) -> None:
        self.items.append(item)

    def pop(self) -> T:
        return self.items.pop()


numbers: Stack[int] = Stack()
numbers.push(1)
numbers.push(2)
print("\n[2] Stack[int]에서 꺼낸 값:", numbers.pop())

# Stack[int]라고 적었지만 문자열을 넣어도 실행 중에는 아무 오류가 나지 않습니다.
numbers.push("문자열")
print("    Stack[int]에 문자열을 넣어도 실행됩니다:", numbers.items)

# Input  : 없음 (코드 안에 정해 둔 리스트를 사용합니다)
# Output :
#   [1] 같은 함수로 여러 자료형 다루기
#   int   : 42
#   float : 12.75
#   str   : park
#   tuple : (92, 'kim') (튜플은 첫 원소부터 비교합니다)
#   int와 str 섞기: '>' not supported between instances of 'str' and 'int'
#
#   [2] Stack[int]에서 꺼낸 값: 2
#       Stack[int]에 문자열을 넣어도 실행됩니다: [1, '문자열']
