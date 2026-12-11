# max_heap.c를 Python으로 옮긴 코드입니다.
# C 원본은 힙 함수만 있고 main이 없습니다. 여기서는 함수를 직접 실행해 볼 수 있도록 맨 아래에 짧은 시험 코드를 붙였습니다.
# 파이썬에는 int 변수의 주소를 넘기는 방법이 없어서, C의 int *heap_size 대신 바뀐 크기를 돌려받습니다.
# 실제로 힙이 필요할 때는 heapq 모듈을 쓰지만, 여기서는 C 코드와 비교하기 쉽도록 직접 만듭니다.

INT_MIN = -2**31    # C의 INT_MIN과 같은 값. 파이썬 정수에는 최솟값이 없습니다.


# ❶ 힙을 1번 인덱스부터 쓰는 경우의 부모/자식 인덱스 계산
def parent(i): return i // 2
def left(i): return i * 2
def right(i): return i * 2 + 1


# ❸ 아래로 내려가며(Down-Heap) 최대 힙 성질 복구
def max_heapify(A, i, heap_size):
    while True:
        l = left(i)
        r = right(i)
        largest = i

        # ❹ i, l, r 중 최댓값을 가진 인덱스를 선택
        if l <= heap_size and A[l] > A[largest]:
            largest = l
        if r <= heap_size and A[r] > A[largest]:
            largest = r

        # ❺ i가 이미 가장 크면 종료
        if largest == i:
            break

        # ❷❻ 더 큰 자식과 교환한 후, 내려간 위치에서 반복 (파이썬은 a, b = b, a로 바로 교환합니다)
        A[i], A[largest] = A[largest], A[i]
        i = largest


# ❼ 리프 바로 위부터 루트까지 힙화(heapify) 적용
def build_max_heap(A, heap_size):
    for i in range(heap_size // 2, 0, -1):
        max_heapify(A, i, heap_size)


# ❽ 맨 뒤에 넣고, 위로 올리며(Up-Heap) 복구. 늘어난 크기를 돌려줍니다.
def insert(A, heap_size, x):
    heap_size += 1
    i = heap_size
    A[i] = x

    while i > 1 and A[parent(i)] < A[i]:
        A[i], A[parent(i)] = A[parent(i)], A[i]
        i = parent(i)
    return heap_size


# ❾ 루트 제거 후, 마지막 값을 루트로 올리고 복구. (최댓값, 줄어든 크기)를 돌려줍니다.
def extract_max(A, heap_size):
    if heap_size < 1:
        return INT_MIN, heap_size

    max_value = A[1]
    A[1] = A[heap_size]
    heap_size -= 1

    max_heapify(A, 1, heap_size)
    return max_value, heap_size


# C 원본에는 없는 시험 코드. 다른 파일에서 import하면 실행되지 않습니다.
if __name__ == "__main__":
    A = [0, 4, 1, 3, 2, 16, 9, 10, 14, 8, 7, 0]     # 0번 칸은 쓰지 않습니다.
    size = 10

    build_max_heap(A, size)
    print("build_max_heap:", *A[1:size + 1])

    size = insert(A, size, 15)
    print("insert 15:", *A[1:size + 1])

    out = []
    while size > 0:
        value, size = extract_max(A, size)
        out.append(value)
    print("extract_max:", *out)
    value, size = extract_max(A, size)
    print(f"empty extract_max: {value}")
