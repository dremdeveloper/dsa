# Author : 박경록
# Topic  : 13 구조체와 클래스 - 클래스로 값 묶기, 노드 클래스, 대입과 복사의 차이

import copy


# 파이썬에는 구조체가 없어서 클래스로 값을 묶습니다. __init__에서 self.이름에 값을 넣으면
# 그 이름이 멤버(속성)가 됩니다. C 구조체처럼 멤버를 미리 선언하지 않아도 됩니다.
class Student:
    def __init__(self, name, score):
        self.name = name
        self.score = score

    def __repr__(self):
        return f"Student({self.name}, {self.score})"


# 연결 리스트와 트리의 노드입니다. next에는 다음 노드 객체(정확히는 그 객체를 가리키는 참조)가 들어갑니다.
# C에서는 next의 자료형을 struct Node *로 적어야 했지만 파이썬은 자료형을 적지 않습니다.
class Node:
    def __init__(self, data, next=None):
        self.data = data
        self.next = next


a = Student("Kim", 90)
print("[1] 멤버 접근:", a.name, a.score)

# C에서 구조체끼리 대입하면 멤버가 복사되지만, 파이썬에서 객체를 대입하면 같은 객체를 함께 가리킵니다.
# b의 점수를 바꾸면 a의 점수도 바뀝니다.
b = a
b.score = 0
print("\n[2] 대입하면 같은 객체를 함께 가리킵니다")
print("a:", a, "b:", b)

# 별개의 객체가 필요하면 copy 모듈로 복사합니다.
a.score = 90
c = copy.copy(a)
c.score = 50
print("\n[3] copy.copy로 복사")
print("a:", a, "c:", c)

# 노드 세 개를 이어 10, 20, 30 순서의 연결 리스트를 만들고 순회합니다.
n3 = Node(30)
n2 = Node(20, n3)
n1 = Node(10, n2)

print("\n[4] 노드 연결과 순회")
cur = n1
while cur is not None:
    if cur.next is not None:
        print(f"data = {cur.data}, next가 가리키는 노드의 data = {cur.next.data}")
    else:
        print(f"data = {cur.data}, next = None (마지막 노드)")
    cur = cur.next

# Input  : 없음 (코드 안의 학생 Kim 90점과 노드 10, 20, 30을 사용합니다)
# Output :
#   [1] 멤버 접근: Kim 90
#
#   [2] 대입하면 같은 객체를 함께 가리킵니다
#   a: Student(Kim, 0) b: Student(Kim, 0)
#
#   [3] copy.copy로 복사
#   a: Student(Kim, 90) c: Student(Kim, 50)
#
#   [4] 노드 연결과 순회
#   data = 10, next가 가리키는 노드의 data = 20
#   data = 20, next가 가리키는 노드의 data = 30
#   data = 30, next = None (마지막 노드)
