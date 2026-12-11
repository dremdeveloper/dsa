# malloc_free.c를 Python으로 옮긴 코드입니다.
# 파이썬은 객체를 만들 때 메모리를 알아서 받고, 아무도 가리키지 않으면 알아서 정리합니다.
# 실제 메모리 주소도 보여 주지 않으므로, 주소를 출력하던 ❺ 부분은 바꿔 적었습니다.
from array import array

length = 2

# ❶ 동적 할당 수행. C의 int 배열처럼 int를 이어 붙여 저장하는 배열을 만듭니다.
# ❷ 메모리가 부족하면 MemoryError가 납니다.
try:
    ptr = array('i', [0] * length)
except MemoryError:
    print("메모리 할당 실패 (Memory Allocation Failed)")
    raise SystemExit(1)

# ❸ 할당된 메모리 사용
ptr[0] = 10
ptr[1] = 20

# ❹ 메모리 크기(바이트) 및 기본 정보 출력
print(f"Array Length  : {length}")
print(f"Allocated Size: {ptr.itemsize * length} bytes (sizeof(int) * {length})")
print("----------------------------------------")

# ❺ 파이썬은 메모리 주소를 보여 주지 않습니다.
print("ptr Variable Address (Stack) : 파이썬에서는 확인할 수 없음")
print("Allocated Memory Addr (Heap) : 파이썬에서는 확인할 수 없음")
print("----------------------------------------")

# ❻ 저장된 값 확인
print(f"Value at ptr[0]: {ptr[0]}")
print(f"Value at ptr[1]: {ptr[1]}")

# ❼ free 대신 이름을 지우면, 가리키는 곳이 없어진 배열이 정리됩니다.
del ptr
