# Author : 박경록
# Topic  : 15 동적 배열 - 리스트가 크기를 늘리는 원리, 앞쪽 삭제 비용, deque

from collections import deque


# 파이썬 list의 내부는 C 배열이고, 칸이 부족하면 더 큰 배열을 새로 받아 원소를 옮깁니다.
# 그 과정을 눈으로 보기 위해 C의 15번 파일과 같은 동적 배열을 직접 만들었습니다.
class DynamicArray:
    def __init__(self, double_growth):
        self.data = [None]      # 확보해 둔 칸 (처음에는 1칸)
        self.size = 0           # 지금 들어 있는 원소 수
        self.double_growth = double_growth
        self.moved = 0          # 공간을 늘릴 때 옮긴 원소 수

    def append(self, value):
        if self.size == len(self.data):
            capacity = len(self.data)
            new_capacity = capacity * 2 if self.double_growth else capacity + 1
            new_data = [None] * new_capacity
            new_data[:self.size] = self.data[:self.size]
            self.moved += self.size
            self.data = new_data
        self.data[self.size] = value
        self.size += 1


print("[1] 원소 n개를 넣는 동안 옮긴 원소 수")
for n in [1000, 10000]:
    one = DynamicArray(double_growth=False)
    double = DynamicArray(double_growth=True)
    for i in range(n):
        one.append(i)
        double.append(i)
    print(f"n = {n:5d} | 1칸씩 늘리면 {one.moved:8d}번 | 2배씩 늘리면 {double.moved:5d}번")

# 2배씩 늘리면 옮기는 횟수의 합이 2n을 넘지 않아서 append 한 번의 평균 비용이 일정합니다.
# 파이썬 list도 늘릴 때 여유 칸을 미리 잡아 두기 때문에 append가 평균 O(1)입니다.
# 다만 늘리는 비율은 2배보다 작고 파이썬 버전에 따라 조금씩 다릅니다.

# list.pop(0)은 맨 앞 원소를 꺼낸 뒤 뒤에 있는 원소를 모두 한 칸씩 앞으로 당깁니다.
# 원소가 n개인 리스트를 pop(0)으로 모두 비우면 n * (n - 1) / 2번 원소를 옮기게 됩니다.
# 대기열(큐)처럼 앞에서 꺼내는 일이 잦다면 앞뒤 양쪽에서 O(1)로 넣고 꺼낼 수 있는 deque를 씁니다.
print("\n[2] list.pop(0)으로 모두 꺼낼 때 옮기는 원소 수")
for n in [1000, 100000]:
    print(f"n = {n:6d} | {n * (n - 1) // 2}번")

print("\n[3] deque로 대기열 처리")
waiting = deque(["A", "B", "C", "D", "E"])
while waiting:
    customer = waiting.popleft()
    print(f"{customer} 처리, 남은 사람 {list(waiting)}")

# Input  : 없음 (원소 1000개, 10000개를 차례로 넣어 보고, 원소 5개짜리 대기열을 처리합니다)
# Output :
#   [1] 원소 n개를 넣는 동안 옮긴 원소 수
#   n =  1000 | 1칸씩 늘리면   499500번 | 2배씩 늘리면  1023번
#   n = 10000 | 1칸씩 늘리면 49995000번 | 2배씩 늘리면 16383번
#
#   [2] list.pop(0)으로 모두 꺼낼 때 옮기는 원소 수
#   n =   1000 | 499500번
#   n = 100000 | 4999950000번
#
#   [3] deque로 대기열 처리
#   A 처리, 남은 사람 ['B', 'C', 'D', 'E']
#   B 처리, 남은 사람 ['C', 'D', 'E']
#   C 처리, 남은 사람 ['D', 'E']
#   D 처리, 남은 사람 ['E']
#   E 처리, 남은 사람 []
