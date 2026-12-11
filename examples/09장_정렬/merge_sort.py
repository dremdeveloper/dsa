# merge_sort.c를 Python으로 옮긴 코드입니다. 임시 배열은 리스트로 만들고, 해제는 알아서 됩니다.


def merge(A, left, mid, right):
    size = right - left + 1

    # ❶ 병합 결과를 저장할 임시 리스트
    temp = [0] * size

    i = left
    j = mid + 1
    k = 0

    # ❷ 두 정렬 구간을 비교하며 병합
    while i <= mid and j <= right:
        if A[i] <= A[j]:
            temp[k] = A[i]
            i += 1
        else:
            temp[k] = A[j]
            j += 1
        k += 1

    # ❸ 왼쪽 구간의 남은 원소 복사
    while i <= mid:
        temp[k] = A[i]
        i += 1
        k += 1

    # ❹ 오른쪽 구간의 남은 원소 복사
    while j <= right:
        temp[k] = A[j]
        j += 1
        k += 1

    # ❺ 병합 결과를 원본 리스트에 복사
    for n in range(size):
        A[left + n] = temp[n]


def merge_sort(A, left, right):
    if left >= right:
        return

    # ❻ 현재 구간을 둘로 분할 (정수 나눗셈은 //)
    mid = (left + right) // 2

    # ❼ 왼쪽 구간 정렬
    merge_sort(A, left, mid)

    # ❽ 오른쪽 구간 정렬
    merge_sort(A, mid + 1, right)

    # ❾ 두 구간 병합
    merge(A, left, mid, right)


def print_array(A):
    print(" ".join(map(str, A)) + " ")


A = [38, 27, 43, 3, 9, 82, 10]
size = len(A)

print("정렬 전: ", end="")
print_array(A)

merge_sort(A, 0, size - 1)

print("정렬 후: ", end="")
print_array(A)
