# Author : 박경록
# Topic  : 12 함수와 인자 전달 - 객체를 가리키는 참조가 복사되어 넘어가는 방식


# 파이썬은 인자를 넘길 때 객체를 가리키는 참조를 복사해서 넘깁니다.
# 함수 안에서 매개변수에 새 값을 대입하면 함수 안의 이름만 다른 객체를 가리킬 뿐, 호출한 쪽은 바뀌지 않습니다.
def swap_wrong(a, b):
    a, b = b, a


# 두 값을 바꾸고 싶다면 결과를 돌려받아 다시 대입합니다.
def swap(a, b):
    return b, a


# 리스트처럼 바꿀 수 있는 객체를 받아 내용을 고치면, 호출한 쪽도 같은 객체를 가리키므로 변화가 보입니다.
def fill(arr, value):
    for i in range(len(arr)):
        arr[i] = value


# 매개변수에 새 리스트를 대입하는 것은 내용을 고치는 것과 달라서, 호출한 쪽의 리스트는 그대로입니다.
def replace(arr):
    arr = [0, 0, 0]


class Node:
    def __init__(self, data, next=None):
        self.data = data
        self.next = next


# C에서는 head를 바꾸기 위해 Node **head를 받았지만, 파이썬에는 변수의 주소를 넘기는 방법이 없습니다.
# 그래서 새 head를 돌려주고 호출한 쪽에서 head = push_front(head, 값)처럼 다시 대입합니다.
def push_front(head, data):
    return Node(data, head)


x, y = 1, 2
swap_wrong(x, y)
print("[1] swap_wrong 후:", x, y, "(그대로입니다)")

x, y = swap(x, y)
print("[2] swap 결과를 대입한 후:", x, y)

numbers = [1, 2, 3]
fill(numbers, 7)
print("[3] fill 후:", numbers)

replace(numbers)
print("[4] replace 후:", numbers, "(그대로입니다)")

head = None
for value in [10, 20, 30]:
    head = push_front(head, value)

values = []
cur = head
while cur is not None:
    values.append(cur.data)
    cur = cur.next
print("[5] push_front로 만든 연결 리스트:", values)

# Input  : 없음 (코드 안의 정수 x = 1, y = 2와 리스트 [1, 2, 3], 노드 10, 20, 30을 사용합니다)
# Output :
#   [1] swap_wrong 후: 1 2 (그대로입니다)
#   [2] swap 결과를 대입한 후: 2 1
#   [3] fill 후: [7, 7, 7]
#   [4] replace 후: [7, 7, 7] (그대로입니다)
#   [5] push_front로 만든 연결 리스트: [30, 20, 10]
