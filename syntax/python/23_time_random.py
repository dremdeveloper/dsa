# Author : 박경록
# Topic  : 23 시간 측정과 난수 - random.seed, randint와 shuffle과 sample, perf_counter로 시간 재기, 무작위 비교 테스트
import random
import time


# O(n²) 정렬입니다. 앞에서부터 정렬된 부분을 늘려 가며, 새 원소를 알맞은 자리에 끼워 넣습니다.
def insertion_sort(values):
    a = list(values)
    for i in range(1, len(a)):
        key = a[i]
        j = i - 1
        while j >= 0 and a[j] > key:
            a[j + 1] = a[j]
            j -= 1
        a[j + 1] = key
    return a


# random 모듈은 정해진 계산식으로 다음 수를 만드는 가짜 난수(의사 난수)를 씁니다. random.seed에 같은 씨앗 값을 넣으면
# 매번 같은 순서의 수가 나오므로 버그를 다시 재현할 수 있습니다. 씨앗을 주지 않으면 실행할 때마다 다른 수가 나옵니다.
random.seed(42)
print("[1] seed(42) 뒤의 난수")
print("randint(0, 99) 다섯 개:", [random.randint(0, 99) for _ in range(5)])
cards = list(range(1, 11))
random.shuffle(cards)
print("shuffle로 섞은 1~10:", cards)
print("sample로 뽑은 서로 다른 세 수:", random.sample(range(100), 3))

# time.perf_counter()는 짧은 시간을 정확하게 재는 시계입니다. 입력 크기를 2배씩 늘리면 O(n²) 정렬은 시간이 약 4배씩,
# 파이썬 내장 sorted(O(n log n))는 2배를 조금 넘게 늘어납니다. 시간 복잡도를 숫자로 직접 확인하는 방법입니다.
print("\n[2] 정렬 시간 비교")
for n in [500, 1000, 2000]:
    data = [random.randint(0, 10 ** 6) for _ in range(n)]
    start = time.perf_counter()
    insertion_sort(data)
    slow = time.perf_counter() - start
    start = time.perf_counter()
    sorted(data)
    fast = time.perf_counter() - start
    print(f"n = {n}: 삽입 정렬 {slow * 1000:.2f}ms, sorted {fast * 1000:.2f}ms")

# 무작위 비교 테스트: 직접 짠 함수(또는 AI가 짠 함수)의 결과를, 확실히 맞는 방법의 결과와 무작위 입력 수백 개로 비교합니다.
# 하나라도 다르면 그 입력을 출력해 두고 버그를 재현하는 예로 씁니다. 빈 리스트나 같은 값이 많은 리스트가 저절로 섞여 들어가서
# 사람이 떠올리지 못한 경계 사례를 잡아 주기도 합니다.
trials = 300
mismatches = 0
for _ in range(trials):
    data = [random.randint(0, 4) for _ in range(random.randint(0, 9))]
    if insertion_sort(data) != sorted(data):
        mismatches += 1
        print("다른 결과가 나온 입력:", data)
print(f"\n[3] 무작위 입력 {trials}개로 insertion_sort와 sorted 비교: 다른 결과 {mismatches}개")

# Input  : 없음 (random.seed(42)로 만든 난수를 사용합니다)
# Output : 시간은 실행할 때마다 다르게 나옵니다. 아래는 한 번 실행한 예입니다.
#   [1] seed(42) 뒤의 난수
#   randint(0, 99) 다섯 개: [81, 14, 3, 94, 35]
#   shuffle로 섞은 1~10: [9, 2, 8, 7, 5, 1, 6, 3, 10, 4]
#   sample로 뽑은 서로 다른 세 수: [4, 3, 11]
#
#   [2] 정렬 시간 비교
#   n = 500: 삽입 정렬 2.98ms, sorted 0.04ms
#   n = 1000: 삽입 정렬 13.11ms, sorted 0.08ms
#   n = 2000: 삽입 정렬 49.57ms, sorted 0.18ms
#
#   [3] 무작위 입력 300개로 insertion_sort와 sorted 비교: 다른 결과 0개
