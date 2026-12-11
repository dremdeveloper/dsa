# heap_sort.c를 Python으로 옮긴 코드입니다.


def heapify(A, i, heap_size):
    # ❶ 왼쪽 자식 인덱스
    left = 2 * i + 1

    # ❷ 오른쪽 자식 인덱스
    right = 2 * i + 2

    # ❸ 현재 가장 큰 값의 인덱스
    largest = i

    if left < heap_size and A[left] > A[largest]:
        largest = left

    if right < heap_size and A[right] > A[largest]:
        largest = right

    # ❹ 더 큰 자식이 있으면 교환
    if largest != i:
        A[i], A[largest] = A[largest], A[i]

        # ❺ 아래쪽 힙 속성 복구
        heapify(A, largest, heap_size)


def build_max_heap(A, N):
    # ❻ 아래에서부터 최대 힙 구성 (마지막 부모 노드부터 0번까지)
    for i in range((N - 2) // 2, -1, -1):
        heapify(A, i, N)


def heap_sort(A, N):
    # ❼ 최대 힙 구성
    build_max_heap(A, N)

    # ❽ 최댓값을 뒤로 보내며 반복
    for end in range(N - 1, 0, -1):
        A[0], A[end] = A[end], A[0]

        # ❾ 줄어든 힙 범위의 속성 복구
        heapify(A, 0, end)


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [9, 5, 6, 4, 7]
N = len(A)

print("정렬 전: ", end="")
print_array(A)

heap_sort(A, N)

print("정렬 후: ", end="")
print_array(A)
