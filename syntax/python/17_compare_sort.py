# Author : 박경록
# Topic  : 17 비교 함수와 정렬 - 함수도 값, key 함수, 여러 기준으로 정렬, cmp_to_key

from functools import cmp_to_key


# 파이썬에서는 함수도 변수에 담고 인자로 넘길 수 있는 값입니다. C의 함수 포인터가 하는 일을
# 별도 문법 없이 할 수 있습니다.
def add(a, b):
    return a + b


def multiply(a, b):
    return a * b


op = add
print("[1] 함수를 변수에 담기: op(3, 4) =", op(3, 4))
op = multiply
print("    op를 multiply로 바꾼 뒤 op(3, 4) =", op(3, 4))

numbers = [5, -1000000000, 3, 1000000000, -1]

# sorted는 새 리스트를 돌려주고 원본은 그대로 둡니다. list.sort()는 원본을 정렬하고 None을 돌려줍니다.
print("\n[2] 오름차순:", sorted(numbers))
print("    내림차순:", sorted(numbers, reverse=True))
print("    원본은 그대로:", numbers)

students = [("Park", 85), ("Kim", 92), ("Lee", 85), ("Choi", 70)]

# key 함수는 원소마다 "정렬 기준이 되는 값"을 만들어 줍니다. 튜플을 돌려주면 첫 값부터 차례로 비교합니다.
# 점수는 높은 순서여야 하므로 음수로 바꿔 작은 값이 앞에 오게 했습니다.
by_score = sorted(students, key=lambda s: (-s[1], s[0]))
print("\n[3] 점수 내림차순, 같으면 이름 오름차순")
for name, score in by_score:
    print(name, score)


# C의 qsort처럼 두 원소를 받아 음수, 0, 양수를 돌려주는 비교 함수를 쓰고 싶다면 cmp_to_key로 감쌉니다.
# 파이썬 정수는 크기 제한이 없어서 a - b로 써도 오버플로가 생기지 않지만, C와 자바에서는 같은 코드가 위험합니다.
def compare_student(a, b):
    if a[1] != b[1]:
        return b[1] - a[1]
    return (a[0] > b[0]) - (a[0] < b[0])


print("\n[4] cmp_to_key로 같은 결과 만들기")
print(sorted(students, key=cmp_to_key(compare_student)))

# 파이썬 정렬은 안정 정렬이라서 기준 값이 같은 원소들은 원래 순서를 유지합니다.
# 점수만 기준으로 정렬하면 85점인 Park과 Lee는 입력 순서대로 Park, Lee로 남습니다.
print("\n[5] 점수만 기준으로 내림차순 (안정 정렬)")
print(sorted(students, key=lambda s: s[1], reverse=True))

# Input  : 없음 (정수 [5, -1000000000, 3, 1000000000, -1]과 학생 4명의 이름, 점수를 정렬합니다)
# Output :
#   [1] 함수를 변수에 담기: op(3, 4) = 7
#       op를 multiply로 바꾼 뒤 op(3, 4) = 12
#
#   [2] 오름차순: [-1000000000, -1, 3, 5, 1000000000]
#       내림차순: [1000000000, 5, 3, -1, -1000000000]
#       원본은 그대로: [5, -1000000000, 3, 1000000000, -1]
#
#   [3] 점수 내림차순, 같으면 이름 오름차순
#   Kim 92
#   Lee 85
#   Park 85
#   Choi 70
#
#   [4] cmp_to_key로 같은 결과 만들기
#   [('Kim', 92), ('Lee', 85), ('Park', 85), ('Choi', 70)]
#
#   [5] 점수만 기준으로 내림차순 (안정 정렬)
#   [('Kim', 92), ('Park', 85), ('Lee', 85), ('Choi', 70)]
