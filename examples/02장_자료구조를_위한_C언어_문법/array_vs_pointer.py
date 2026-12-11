# array_vs_pointer.c를 Python으로 옮긴 코드입니다.
# 파이썬에는 포인터와 sizeof가 없습니다. 변수는 모두 객체를 가리키는 이름이고, 리스트 원소도 정수 객체를 가리키는 참조입니다.
# 그래서 C처럼 메모리 크기를 비교하는 대신, 두 이름이 같은 리스트를 가리키는지 확인합니다.
from array import array

arr = array('i', [3, 2, 7])     # ❶ C의 int 배열처럼 int를 이어 붙여 저장하는 배열
p = arr                         # ❷ 같은 배열 객체를 가리키는 이름 p

print(arr.itemsize * len(arr))  # ❸ 원소 크기(4바이트) × 원소 수 = 12
print(p is arr)                 # ❹ p와 arr은 같은 객체입니다: True
