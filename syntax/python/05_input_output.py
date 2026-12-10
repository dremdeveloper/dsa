# Author : 박경록
# Topic  : 05 입력과 출력 - input과 sys.stdin.readline, split과 map, print의 sep와 end, f-string 서식
import sys

# input()은 한 줄을 읽어 줄바꿈을 뺀 문자열로 돌려줍니다. 입력이 수십만 줄이면 input()이 느려서
# 코딩 테스트에서는 sys.stdin.readline을 많이 씁니다. readline은 줄바꿈 문자까지 함께 돌려주므로
# 문자열로 쓸 때는 rstrip으로 지우고, int()로 바꿀 때는 int가 앞뒤 공백과 줄바꿈을 알아서 무시합니다.
read = sys.stdin.readline

n = int(read())

# split()은 공백을 기준으로 나눈 문자열 리스트를 돌려주고, map(int, ...)은 각 문자열을 정수로 바꿉니다.
numbers = list(map(int, read().split()))
line = read().rstrip("\r\n")

# print는 여러 값을 sep(기본값 공백)으로 이어 출력하고 마지막에 end(기본값 줄바꿈)를 붙입니다.
# *numbers는 리스트를 풀어 원소를 하나씩 넘기므로 원소 사이에 공백이 들어갑니다.
# 공백이 아닌 다른 문자로 이으려면 sep을 바꾸거나 문자열의 join을 씁니다.
print("n =", n)
print("입력한 수:", *numbers)
print("join으로 쉼표를 넣어 이어서:", ",".join(map(str, numbers)))

# f-string의 {값:.2f}는 소수점 아래 둘째 자리까지 반올림하고, {값:5d}는 최소 5칸 오른쪽 정렬, {값:<5d}는 왼쪽 정렬입니다.
total = sum(numbers)
print(f"합계: {total}, 최댓값: {max(numbers)}, 평균: {total / n:.2f}")
print(f"오른쪽 정렬: [{max(numbers):5d}] [{max(numbers):<5d}] (왼쪽 정렬)")
print(f"마지막 줄: {line}")

# 출력할 줄이 아주 많을 때는 print를 여러 번 부르는 대신 "\n".join으로 한 번에 출력하면 빠릅니다.
print("처음 세 수에 10을 곱해 한 줄씩:")
print("\n".join(str(x * 10) for x in numbers[:3]))

# Input  :
#   5
#   3 1 4 1 5
#   hello world
# Output :
#   n = 5
#   입력한 수: 3 1 4 1 5
#   join으로 쉼표를 넣어 이어서: 3,1,4,1,5
#   합계: 14, 최댓값: 5, 평균: 2.80
#   오른쪽 정렬: [    5] [5    ] (왼쪽 정렬)
#   마지막 줄: hello world
#   처음 세 수에 10을 곱해 한 줄씩:
#   30
#   10
#   40
