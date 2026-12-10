# Author : 박경록
# Topic  : 06 함수 기초 - 정의와 반환값, 여러 값 돌려주기, 기본값 매개변수의 함정, global과 nonlocal


# 함수는 입력(매개변수)을 받아 결과(반환값)를 돌려주는 코드 묶음입니다. 자료구조 코드도 push, pop, search처럼
# 연산마다 함수로 나누어 두면 각 연산이 무엇을 받아 무엇을 돌려주는지 이름만 보고 알 수 있습니다.
def is_prime(n):
    if n < 2:
        return False
    i = 2
    while i * i <= n:          # 약수는 짝을 이루므로 √n까지만 나눠 봅니다.
        if n % i == 0:
            return False
        i += 1
    return True


# return 뒤에 값을 쉼표로 나열하면 튜플 하나로 묶여 돌아오고, 받는 쪽에서 여러 변수로 나눠 받을 수 있습니다.
def min_max(values):
    return min(values), max(values)


# 기본값 매개변수는 함수를 정의할 때 딱 한 번 만들어집니다. 기본값을 []처럼 바꿀 수 있는 객체로 두면
# 호출할 때마다 새 리스트가 생기는 것이 아니라 같은 리스트를 계속 쓰게 됩니다. 재귀로 경로를 모으는 DFS 코드에서 자주 나오는 버그입니다.
def add_item_wrong(item, bag=[]):
    bag.append(item)
    return bag


# 기본값을 None으로 두고 함수 안에서 새 리스트를 만들면 호출마다 빈 리스트에서 시작합니다.
def add_item(item, bag=None):
    if bag is None:
        bag = []
    bag.append(item)
    return bag


count = 0


# 함수 안에서 전역 변수에 값을 대입하려면 global로 선언해야 합니다. 선언하지 않으면 같은 이름의 지역 변수가 새로 생깁니다.
def increase():
    global count
    count += 1


# 함수 안에 함수를 만들면 안쪽 함수가 바깥 함수의 변수를 읽을 수 있습니다. 값을 바꾸려면 nonlocal로 선언합니다.
# 재귀 탐색에서 방문한 칸의 수를 세는 보조 함수를 이런 모양으로 많이 씁니다.
def count_down(n):
    steps = 0

    def step(k):
        nonlocal steps
        if k == 0:
            return
        steps += 1
        step(k - 1)

    step(n)
    return steps


print("[1] 값을 돌려주는 함수")
print("20 이하의 소수:", [n for n in range(1, 21) if is_prime(n)])

low, high = min_max([7, 3, 12, 5])
print("\n[2] 여러 값 돌려주기: 최솟값", low, "최댓값", high)

print("\n[3] 기본값 매개변수의 함정")
print("add_item_wrong(1) =", add_item_wrong(1))
print("add_item_wrong(2) =", add_item_wrong(2), "(앞에서 넣은 1이 남아 있습니다)")
print("add_item(1)       =", add_item(1))
print("add_item(2)       =", add_item(2))

increase()
increase()
print("\n[4] global로 바꾼 count =", count)
print("    nonlocal로 센 횟수 =", count_down(5))

# Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
# Output :
#   [1] 값을 돌려주는 함수
#   20 이하의 소수: [2, 3, 5, 7, 11, 13, 17, 19]
#
#   [2] 여러 값 돌려주기: 최솟값 3 최댓값 12
#
#   [3] 기본값 매개변수의 함정
#   add_item_wrong(1) = [1]
#   add_item_wrong(2) = [1, 2] (앞에서 넣은 1이 남아 있습니다)
#   add_item(1)       = [1]
#   add_item(2)       = [2]
#
#   [4] global로 바꾼 count = 2
#       nonlocal로 센 횟수 = 5
