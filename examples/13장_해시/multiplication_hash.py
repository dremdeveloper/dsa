# multiplication_hash.c를 Python으로 옮긴 코드입니다.
# Python에는 내장 함수 hash가 있어서, 해시 함수 이름을 hash_function으로 바꿨습니다.

M = 8
A = 0.618034
EMPTY = -1

table = [EMPTY] * M


def hash_function(key):
    # ❶ 키에 상수 A를 곱함
    product = key * A

    # ❷ 소수 부분에 M을 곱해 버킷을 선택 (int()는 C의 (int) 변환처럼 소수 부분을 버립니다)
    fraction = product - int(product)
    return int(M * fraction)


def insert(key):
    index = hash_function(key)

    if table[index] != EMPTY:
        return False
    table[index] = key
    return True


def search(key):
    # ❸ 삽입할 때와 같은 해시 함수를 사용
    index = hash_function(key)

    # ❹ 선택된 버킷의 키와 비교
    return table[index] == key


insert(10)
insert(17)
insert(24)

if search(17):
    print("17을 찾았습니다.")
else:
    print("17이 없습니다.")
