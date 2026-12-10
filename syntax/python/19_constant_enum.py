# Author : 박경록
# Topic  : 19 상수와 열거형 - 대문자 이름 관례, 튜플로 고정된 값, IntEnum으로 방향 다루기, 방향 회전 시뮬레이션
from enum import IntEnum

# 파이썬에는 값을 바꿀 수 없게 막는 상수 문법이 없습니다. 대신 이름을 대문자로 지어 "바꾸지 말라"는 뜻을 나타내는 관례를 씁니다.
# 실제로는 바꿀 수 있으므로 지키는 것은 사람의 몫입니다.
CAPACITY = 5
MAX_SCORE = 100

# 방향별 변화량처럼 바뀌면 안 되는 값의 묶음은 리스트 대신 튜플로 만듭니다. 튜플은 원소를 바꿀 수 없습니다.
DR = (-1, 0, 1, 0)
DC = (0, 1, 0, -1)

print("[1] 상수 관례:", CAPACITY, MAX_SCORE)
try:
    DR[0] = 5
except TypeError as error:
    print("튜플 원소 바꾸기:", error)


# 열거형은 서로 관련된 상수에 이름을 붙입니다. IntEnum은 정수처럼 계산할 수 있어서 (d + 1) % 4 같은 식에 바로 쓸 수 있고,
# Direction(값)으로 다시 열거형 값을 만들 수 있습니다.
class Direction(IntEnum):
    UP = 0
    RIGHT = 1
    DOWN = 2
    LEFT = 3


NAMES = {Direction.UP: "위", Direction.RIGHT: "오른쪽", Direction.DOWN: "아래", Direction.LEFT: "왼쪽"}

# 시계 방향 순서로 두면 오른쪽 돌기는 (d + 1) % 4, 왼쪽 돌기는 (d + 3) % 4입니다. 시뮬레이션 문제에서 자주 씁니다.
# 명령 F는 한 칸 앞으로, R은 오른쪽으로 돌기, L은 왼쪽으로 돌기입니다.
d = Direction.UP
r, c = 2, 2
print(f"\n[2] 방향 회전 시뮬레이션 (시작 (2, 2), {NAMES[d]}쪽)")
for command in "FRFFLF":
    if command == "F":
        r, c = r + DR[d], c + DC[d]
    elif command == "R":
        d = Direction((d + 1) % 4)
    elif command == "L":
        d = Direction((d + 3) % 4)
    print(f"{command}: 위치 ({r}, {c}), 방향 {NAMES[d]}")

print("\n[3] 열거형 값의 이름과 숫자:", Direction.LEFT.name, int(Direction.LEFT))

# Input  : 없음 (코드 안의 명령 문자열 "FRFFLF"를 사용합니다)
# Output :
#   [1] 상수 관례: 5 100
#   튜플 원소 바꾸기: 'tuple' object does not support item assignment
#
#   [2] 방향 회전 시뮬레이션 (시작 (2, 2), 위쪽)
#   F: 위치 (1, 2), 방향 위
#   R: 위치 (1, 2), 방향 오른쪽
#   F: 위치 (1, 3), 방향 오른쪽
#   F: 위치 (1, 4), 방향 오른쪽
#   L: 위치 (1, 4), 방향 위
#   F: 위치 (0, 4), 방향 위
#
#   [3] 열거형 값의 이름과 숫자: LEFT 3
