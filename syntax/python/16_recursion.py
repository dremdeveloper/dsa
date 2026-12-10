# Author : 박경록
# Topic  : 16 재귀 호출 - 기저 조건, 호출 스택, 메모이제이션, 재귀 깊이 제한

import sys


# 더 이상 자신을 호출하지 않고 바로 값을 돌려주는 조건을 기저 조건이라고 합니다.
# depth는 호출 깊이를 들여쓰기로 보여 주기 위한 값으로, 계산과는 관계가 없습니다.
def factorial(n, depth=0):
    indent = "  " * depth
    print(f"{indent}factorial({n}) 호출")
    if n <= 1:
        print(f"{indent}기저 조건에 도달해 1을 돌려줍니다")
        return 1
    result = n * factorial(n - 1, depth + 1)
    print(f"{indent}factorial({n}) = {result} 반환")
    return result


# arr[1:]은 슬라이싱할 때마다 새 리스트를 만들기 때문에 원소가 n개면 O(n^2) 시간이 걸립니다.
# 그래서 리스트는 그대로 두고 시작 인덱스만 넘깁니다. C 코드의 arr + 1과 같은 역할입니다.
def total(arr, start=0):
    if start == len(arr):
        return 0
    return arr[start] + total(arr, start + 1)


calls = 0


def fib(n):
    global calls
    calls += 1
    if n <= 1:
        return n
    return fib(n - 1) + fib(n - 2)


# 한 번 계산한 값을 딕셔너리에 저장해 두고 다시 씁니다(메모이제이션).
memo = {}


def fib_memo(n):
    global calls
    calls += 1
    if n <= 1:
        return n
    if n not in memo:
        memo[n] = fib_memo(n - 1) + fib_memo(n - 2)
    return memo[n]


# 기저 조건이 없어서 끝나지 않고 계속 자신을 호출하는 재귀입니다.
def no_base_case(n):
    return no_base_case(n + 1)


print("[1] 호출 스택 따라가기")
factorial(4)

print("\n[2] 재귀로 리스트의 합 구하기:", total([3, 1, 4, 1, 5]))

print("\n[3] 같은 계산을 반복하는 재귀")
for n in [10, 20, 30]:
    calls = 0
    value = fib(n)
    print(f"fib({n}) = {value}, 호출 횟수 {calls}")

calls = 0
print(f"fib_memo(30) = {fib_memo(30)}, 호출 횟수 {calls}")

# 파이썬은 호출 깊이가 정해진 한도(기본 1000)를 넘으면 RecursionError를 냅니다.
# 코딩 테스트에서 깊이 우선 탐색(DFS)을 재귀로 짤 때 이 한도에 걸리는 경우가 많아서,
# sys.setrecursionlimit(10 ** 6)처럼 한도를 올려 두기도 합니다. 한도를 너무 크게 올리면
# 파이썬이 아니라 운영체제의 스택이 먼저 바닥나 프로그램이 그대로 종료될 수 있습니다.
print("\n[4] 재귀 깊이 제한:", sys.getrecursionlimit())
try:
    no_base_case(0)
except RecursionError:
    print("기저 조건이 없는 재귀에서 RecursionError가 발생했습니다.")

# Input  : 없음 (factorial(4), 리스트 [3, 1, 4, 1, 5], fib(10), fib(20), fib(30)을 계산합니다)
# Output :
#   [1] 호출 스택 따라가기
#   factorial(4) 호출
#     factorial(3) 호출
#       factorial(2) 호출
#         factorial(1) 호출
#         기저 조건에 도달해 1을 돌려줍니다
#       factorial(2) = 2 반환
#     factorial(3) = 6 반환
#   factorial(4) = 24 반환
#
#   [2] 재귀로 리스트의 합 구하기: 14
#
#   [3] 같은 계산을 반복하는 재귀
#   fib(10) = 55, 호출 횟수 177
#   fib(20) = 6765, 호출 횟수 21891
#   fib(30) = 832040, 호출 횟수 2692537
#   fib_memo(30) = 832040, 호출 횟수 59
#
#   [4] 재귀 깊이 제한: 1000
#   기저 조건이 없는 재귀에서 RecursionError가 발생했습니다.
