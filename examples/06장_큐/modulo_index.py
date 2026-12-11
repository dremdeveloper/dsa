# modulo_index.c를 Python으로 옮긴 코드입니다.

# ❶ 배열 크기를 4로 정의
MAX_SIZE = 4

arr = [10, 20, 30, 40]

# ❷ i를 MAX_SIZE로 나눈 나머지를 인덱스로 사용
for i in range(8):
    idx = i % MAX_SIZE
    print(f"i = {i}, idx = {idx}, val = {arr[idx]}")
