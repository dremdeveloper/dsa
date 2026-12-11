# offset_array.c를 Python으로 옮긴 코드입니다.
GRID_SIZE = 5
DIR_COUNT = 8


# ❷ 해당 좌표가 배열 내 범위인지 확인
def is_valid(y, x):
    return 0 <= y < GRID_SIZE and 0 <= x < GRID_SIZE


# ❶ 좌표는 (y, x) 튜플로 나타냅니다 (배열 관례상 y, x 순서)
cur_y, cur_x = 0, 2     # y=0 (맨 위), x=2 (중앙)

# ❸ 8방향 오프셋
dy = [-1, -1, -1, 0, 1, 1,  1,  0]
dx = [-1,  0,  1, 1, 1, 0, -1, -1]

dir_name = ["NW", "N ", "NE", "E ", "SE", "S ", "SW", "W "]

print(f"Pos: (y={cur_y}, x={cur_x}) / Grid: {GRID_SIZE}x{GRID_SIZE}")
print("----------------------------------")
print("Dir  Offset    Next     Check")
print("----------------------------------")

# ❹ 현재좌표 기준 주변 8방향을 순회
for i in range(DIR_COUNT):
    ny = cur_y + dy[i]
    nx = cur_x + dx[i]

    print(f"{dir_name[i]}   ({dy[i]:2d},{dx[i]:2d}) -> ({ny:2d},{nx:2d}) ", end="")
    if is_valid(ny, nx):
        print("[OK]")
    else:
        print("[OUT]")
print("----------------------------------")
