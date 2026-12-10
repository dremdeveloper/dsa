# Author : 박경록
# Topic  : 04 반복문 - range, enumerate와 zip, while, break와 continue, for-else, 반복 횟수 세기

# range(끝)은 0부터 끝 바로 앞까지, range(시작, 끝, 간격)은 간격만큼 건너뛰며 만듭니다. 끝 값은 포함되지 않습니다.
print("[1] range")
print("range(5)         :", list(range(5)))
print("range(2, 11, 3)  :", list(range(2, 11, 3)))
print("range(4, -1, -1) :", list(range(4, -1, -1)), "(거꾸로)")

# 인덱스와 값이 함께 필요하면 enumerate, 두 리스트를 나란히 돌 때는 zip을 씁니다.
names = ["Kim", "Lee", "Park"]
scores = [90, 85, 77]
print("\n[2] enumerate와 zip")
for i, name in enumerate(names):
    print(i, name, end=" / ")
print()
for name, score in zip(names, scores):
    print(name, score, end=" / ")
print()

# while은 반복 횟수를 미리 모를 때 씁니다. n을 1이 될 때까지 2로 나누면 약 log2(n)번 돌고,
# 이진 탐색이 원소 100만 개에서도 20번 남짓 만에 끝나는 이유가 이 반복 횟수입니다.
n = 1000000
steps = 0
while n > 1:
    n //= 2
    steps += 1
print(f"\n[3] while: 1000000을 2로 계속 나누면 {steps}번 만에 1이 됩니다")

# break는 반복을 즉시 끝내고, continue는 이번 회차의 남은 부분을 건너뜁니다.
# for 문 뒤의 else는 break 없이 끝까지 돌았을 때만 실행되어서, "끝까지 찾았는데 없다"를 표현할 때 씁니다.
arr = [4, 8, 15, 16, 23, 42]
print("\n[4] break와 for-else")
for target in [16, 7]:
    for i, value in enumerate(arr):
        if value == target:
            print(f"찾는 값 {target}, 위치 {i}번 인덱스")
            break
    else:
        print(f"찾는 값 {target}, 리스트에 없습니다")

evens = []
for value in arr:
    if value % 2 != 0:
        continue
    evens.append(value)
print("continue로 홀수만 건너뛰기:", evens)

# 반복문을 겹치면 반복 횟수가 곱해집니다. 서로 다른 두 원소의 쌍 (i, j), i < j를 모두 보면 n(n-1)/2번 돌고,
# n이 10배가 되면 반복은 약 100배가 됩니다. 이것이 O(n²)입니다.
print("\n[5] 이중 반복문의 반복 횟수")
for size in [10, 100, 1000]:
    count = 0
    for i in range(size):
        for j in range(i + 1, size):
            count += 1
    print(f"n = {size:4d}: {count}번")

# Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
# Output :
#   [1] range
#   range(5)         : [0, 1, 2, 3, 4]
#   range(2, 11, 3)  : [2, 5, 8]
#   range(4, -1, -1) : [4, 3, 2, 1, 0] (거꾸로)
#
#   [2] enumerate와 zip
#   0 Kim / 1 Lee / 2 Park /
#   Kim 90 / Lee 85 / Park 77 /
#
#   [3] while: 1000000을 2로 계속 나누면 19번 만에 1이 됩니다
#
#   [4] break와 for-else
#   찾는 값 16, 위치 3번 인덱스
#   찾는 값 7, 리스트에 없습니다
#   continue로 홀수만 건너뛰기: [4, 8, 16, 42]
#
#   [5] 이중 반복문의 반복 횟수
#   n =   10: 45번
#   n =  100: 4950번
#   n = 1000: 499500번
