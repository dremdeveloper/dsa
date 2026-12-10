# Author : 박경록
# Topic  : 07 배열 - 리스트로 배열 다루기, 순회, 범위 검사, 중간에 끼워 넣는 비용

# 파이썬에는 C 같은 고정 크기 배열 대신 리스트가 있습니다. 리스트는 크기가 자유롭게 늘고 줄며,
# 길이는 len()으로 언제든 알 수 있습니다. C에서 길이 n을 따로 넘겨야 했던 것과 다른 점입니다.
scores = [90, 72, 85, 60, 100]

print("[1] 원소 개수:", len(scores))
for i, score in enumerate(scores):
    print(f"scores[{i}] = {score}")
print("합계:", sum(scores))

# 인덱스 범위를 벗어나면 IndexError가 납니다. C는 이 검사를 하지 않아서
# 잘못된 인덱스로도 그냥 실행되고 엉뚱한 메모리를 읽거나 덮어씁니다.
try:
    scores[5]
except IndexError as error:
    print("\n[2] scores[5] 접근:", error)

# -1은 마지막 원소를 뜻합니다. C에는 없는 문법이라 C로 옮길 때는 scores[n - 1]로 써야 합니다.
print("\n[3] 마지막 원소:", scores[-1])

# 인덱스로 원소를 읽는 시간은 리스트 길이와 상관없이 같습니다(O(1)).
# 반면 "값 in 리스트"는 앞에서부터 하나씩 비교하므로 길이에 비례하는 시간이 걸립니다(O(n)).
print("\n[4] 85 in scores:", 85 in scores)

# insert(1, 77)은 한 줄이지만, 안에서는 1번 이후의 원소를 모두 한 칸씩 뒤로 옮긴 뒤 77을 넣습니다.
# 그래서 원소가 n개면 O(n)이 걸리고, 맨 뒤에 붙이는 append만 옮길 원소가 없습니다.
# 메서드 한 줄 안에 반복이 숨어 있는 경우라서 AI가 짠 코드를 읽을 때 특히 눈여겨볼 부분입니다.
# 2차원 리스트는 08번 파일에서 다룹니다.
numbers = [10, 20, 30, 40, 50]
moved = len(numbers) - 1
numbers.insert(1, 77)
print(f"\n[5] 1번 자리에 77 끼워 넣기 (뒤로 옮겨진 원소 {moved}개):", numbers)

# Input  : 없음 (코드 안의 scores 리스트 [90, 72, 85, 60, 100]과 numbers 리스트 [10, 20, 30, 40, 50]을 사용합니다)
# Output :
#   [1] 원소 개수: 5
#   scores[0] = 90
#   scores[1] = 72
#   scores[2] = 85
#   scores[3] = 60
#   scores[4] = 100
#   합계: 407
#
#   [2] scores[5] 접근: list index out of range
#
#   [3] 마지막 원소: 100
#
#   [4] 85 in scores: True
#
#   [5] 1번 자리에 77 끼워 넣기 (뒤로 옮겨진 원소 4개): [10, 77, 20, 30, 40, 50]
