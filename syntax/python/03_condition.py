# Author : 박경록
# Topic  : 03 조건문 - if와 elif, 빈 자료구조는 거짓, 조건식, in으로 포함 여부 확인


# if, elif, else는 위에서부터 차례로 검사하고 처음으로 참인 곳 하나만 실행합니다.
# 범위를 나눌 때 큰 값부터 검사하면 80 <= score < 90처럼 양쪽 끝을 모두 적지 않아도 됩니다.
def grade_of(score):
    if score >= 90:
        return "A"
    elif score >= 80:
        return "B"
    elif score >= 70:
        return "C"
    return "F"


# 아래의 for 문은 04번 파일에서 자세히 다룹니다.
print("[1] if와 elif")
for score in [95, 83, 70, 42]:
    print(f"{score}점: {grade_of(score)}")

# 파이썬은 빈 리스트, 빈 문자열, 0, None을 거짓으로 봅니다. 그래서 스택이 비었는지는 len(stack) == 0 대신
# if not stack:으로 확인하는 경우가 많습니다. 'P'는 넣기, 'O'는 꺼내기로 정하고 크기가 2인 스택을 다뤄 봅니다.
# 파이썬 3.10부터는 match 문으로 switch와 비슷한 분기를 쓸 수 있지만, 여기서는 모든 버전에서 되는 if와 elif를 씁니다.
stack = []
capacity = 2
print("\n[2] 명령 처리하기 (스택 크기 2)")
for command in "PPPOOOX":
    if command == "P":
        if len(stack) == capacity:
            print("P: 가득 차서 넣지 못했습니다")
        else:
            stack.append(len(stack) + 1)
            print(f"P: 넣었습니다 (원소 {len(stack)}개)")
    elif command == "O":
        if not stack:
            print("O: 비어 있어서 꺼내지 못했습니다")
        else:
            stack.pop()
            print(f"O: 꺼냈습니다 (원소 {len(stack)}개)")
    else:
        print(f"{command}: 알 수 없는 명령입니다")

# 참일 때 값 if 조건 else 거짓일 때 값 형태의 조건식은 둘 중 하나를 고르는 짧은 조건을 한 줄로 씁니다.
a, b = 7, 12
print(f"\n[3] 조건식: {a}, {b} 중 큰 값은 {a if a > b else b}")

# in은 값이 들어 있는지 검사합니다. 리스트에서는 처음부터 하나씩 비교해서 O(n)이고,
# 집합(set)과 딕셔너리에서는 평균 O(1)입니다. 자주 검사해야 하는 값들은 집합에 담아 둡니다.
visited = {"A", "C"}
print("\n[4] in으로 포함 여부 확인")
for node in ["A", "B"]:
    if node in visited:
        print(f"{node}: 이미 방문했습니다")
    else:
        print(f"{node}: 처음 방문합니다")

# Input  : 없음 (코드 안에 정해 둔 점수와 명령 문자열 "PPPOOOX"를 사용합니다)
# Output :
#   [1] if와 elif
#   95점: A
#   83점: B
#   70점: C
#   42점: F
#
#   [2] 명령 처리하기 (스택 크기 2)
#   P: 넣었습니다 (원소 1개)
#   P: 넣었습니다 (원소 2개)
#   P: 가득 차서 넣지 못했습니다
#   O: 꺼냈습니다 (원소 1개)
#   O: 꺼냈습니다 (원소 0개)
#   O: 비어 있어서 꺼내지 못했습니다
#   X: 알 수 없는 명령입니다
#
#   [3] 조건식: 7, 12 중 큰 값은 12
#
#   [4] in으로 포함 여부 확인
#   A: 이미 방문했습니다
#   B: 처음 방문합니다
