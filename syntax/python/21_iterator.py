# Author : 박경록
# Topic  : 21 반복자와 순회 - iter와 next, for 문이 하는 일, 제너레이터로 연결 리스트 순회, 한 번만 쓰는 이터레이터, 순회 중 삭제


# iter()는 리스트에서 원소를 하나씩 꺼내 주는 이터레이터를 만들고, next()는 다음 원소를 꺼냅니다.
# 더 꺼낼 원소가 없으면 StopIteration 예외가 납니다. for 문은 이 과정을 자동으로 해 주는 문법입니다.
numbers = [10, 20, 30]
it = iter(numbers)
print("[1] next로 하나씩:", next(it), next(it), next(it))
try:
    next(it)
except StopIteration:
    print("    원소가 끝나 StopIteration이 발생했습니다")


class Node:
    def __init__(self, data, next=None):
        self.data = data
        self.next = next


# yield가 들어간 함수는 제너레이터가 됩니다. 호출해도 바로 실행되지 않고, 값이 필요할 때마다 다음 yield까지만 실행했다가 멈춥니다.
# 연결 리스트에 이런 함수를 만들어 두면 리스트처럼 for 문, sum, list에 그대로 넘길 수 있습니다.
def traverse(head):
    cur = head
    while cur is not None:
        yield cur.data
        cur = cur.next


head = Node(10, Node(20, Node(30)))
print("\n[2] 제너레이터로 연결 리스트 순회")
for value in traverse(head):
    print(value, end=" ")
print(f"\n    합계: {sum(traverse(head))}, 리스트로: {list(traverse(head))}")

# zip, map, 제너레이터가 돌려주는 이터레이터는 한 번 끝까지 돌면 다시 쓸 수 없습니다.
# 두 번 써야 하면 list()로 바꿔 두거나 다시 만들어야 합니다.
pairs = zip([1, 2, 3], ["a", "b", "c"])
print("\n[3] 이터레이터는 한 번만")
print("첫 번째 list(pairs):", list(pairs))
print("두 번째 list(pairs):", list(pairs))

# 리스트를 for 문으로 돌면서 remove로 원소를 지우면, 지울 때마다 뒤 원소가 앞으로 당겨져 바로 다음 원소를 건너뛰게 됩니다.
# 그래서 짝수를 모두 지우려 했는데 일부가 남습니다. 새 리스트를 만드는 컴프리헨션을 쓰면 O(n)에 정확하게 지울 수 있습니다.
data = [1, 2, 2, 3, 4, 4, 5]
for x in data:
    if x % 2 == 0:
        data.remove(x)
print("\n[4] 순회 중 remove의 결과:", data, "(짝수가 남아 있습니다)")
data = [1, 2, 2, 3, 4, 4, 5]
print("    컴프리헨션의 결과   :", [x for x in data if x % 2 != 0])

# Input  : 없음 (코드 안에 정해 둔 리스트와 노드를 사용합니다)
# Output :
#   [1] next로 하나씩: 10 20 30
#       원소가 끝나 StopIteration이 발생했습니다
#
#   [2] 제너레이터로 연결 리스트 순회
#   10 20 30
#       합계: 60, 리스트로: [10, 20, 30]
#
#   [3] 이터레이터는 한 번만
#   첫 번째 list(pairs): [(1, 'a'), (2, 'b'), (3, 'c')]
#   두 번째 list(pairs): []
#
#   [4] 순회 중 remove의 결과: [1, 2, 3, 4, 5] (짝수가 남아 있습니다)
#       컴프리헨션의 결과   : [1, 3, 5]
