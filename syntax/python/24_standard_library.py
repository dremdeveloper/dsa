# Author : 박경록
# Topic  : 24 표준 라이브러리 자료구조 - list 스택, deque 큐, heapq 우선순위 큐, dict와 defaultdict, Counter, set, bisect
import bisect
import heapq
from collections import Counter, defaultdict, deque

# list는 끝에서 넣고 빼는 append와 pop이 O(1)이라 그대로 스택으로 씁니다.
stack = []
for v in [1, 2, 3]:
    stack.append(v)
print("[1] 스택(list): 꺼낸 순서", [stack.pop() for _ in range(3)])

# 큐는 앞에서 꺼내야 하므로 list.pop(0)(O(n)) 대신 양쪽 끝이 모두 O(1)인 deque를 씁니다.
queue = deque()
for v in [1, 2, 3]:
    queue.append(v)
print("[2] 큐(deque): 꺼낸 순서", [queue.popleft() for _ in range(3)])

# heapq는 리스트를 최소 힙으로 다루는 함수 모음입니다. heappush와 heappop이 O(log n)이고 가장 작은 값이 먼저 나옵니다.
# 최대 힙이 필요하면 값에 -를 붙여 넣고 꺼낼 때 다시 -를 붙입니다. C++의 priority_queue는 반대로 기본이 최대 힙입니다.
heap = []
for v in [5, 1, 8, 3]:
    heapq.heappush(heap, v)
print("[3] 최소 힙(heapq): 꺼낸 순서", [heapq.heappop(heap) for _ in range(4)])
max_heap = []
for v in [5, 1, 8, 3]:
    heapq.heappush(max_heap, -v)
print("    최대 힙(부호 뒤집기): 꺼낸 순서", [-heapq.heappop(max_heap) for _ in range(4)])

# dict는 해시 테이블이라 키로 찾고 넣고 지우는 것이 평균 O(1)입니다. 파이썬 3.7부터는 넣은 순서를 기억합니다.
# defaultdict(list)는 없는 키를 처음 읽을 때 빈 리스트를 만들어 주어, 그래프의 인접 리스트를 만들 때 편합니다.
edges = [(1, 2), (1, 3), (2, 3)]
graph = defaultdict(list)
for a, b in edges:
    graph[a].append(b)
    graph[b].append(a)
print("\n[4] defaultdict로 만든 인접 리스트:", dict(graph))

# Counter는 원소별 개수를 세는 dict입니다.
print("[5] Counter:", Counter("mississippi").most_common(2))

# set도 해시 테이블이라 in 검사가 평균 O(1)입니다. |는 합집합, &는 교집합, -는 차집합입니다.
# set의 출력 순서는 정해져 있지 않으므로 순서가 필요하면 sorted로 정렬합니다.
a_set, b_set = {1, 2, 3}, {2, 3, 4}
print("[6] set: 합집합", sorted(a_set | b_set), "교집합", sorted(a_set & b_set), "차집합", sorted(a_set - b_set))

# bisect는 정렬된 리스트에서 이진 탐색으로 위치를 찾습니다(O(log n)). bisect_left는 x 이상인 첫 위치, bisect_right는 x 초과인 첫 위치라서
# 두 값을 빼면 x의 개수가 나옵니다.
sorted_data = [7, 7, 19, 42, 58, 73]
count_7 = bisect.bisect_right(sorted_data, 7) - bisect.bisect_left(sorted_data, 7)
print(f"[7] bisect: 7의 개수 {count_7}, 20을 넣을 위치 {bisect.bisect_left(sorted_data, 20)}")

# Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
# Output :
#   [1] 스택(list): 꺼낸 순서 [3, 2, 1]
#   [2] 큐(deque): 꺼낸 순서 [1, 2, 3]
#   [3] 최소 힙(heapq): 꺼낸 순서 [1, 3, 5, 8]
#       최대 힙(부호 뒤집기): 꺼낸 순서 [8, 5, 3, 1]
#
#   [4] defaultdict로 만든 인접 리스트: {1: [2, 3], 2: [1, 3], 3: [1, 2]}
#   [5] Counter: [('i', 4), ('s', 4)]
#   [6] set: 합집합 [1, 2, 3, 4] 교집합 [2, 3] 차집합 [1]
#   [7] bisect: 7의 개수 2, 20을 넣을 위치 3
