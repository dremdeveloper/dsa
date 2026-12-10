# Author : 박경록
# Topic  : 09 문자열 - 바꿀 수 없는 문자열, 슬라이싱, 찾기, split과 join, 문자열을 이어 붙이는 비용, 비교

word = "hello"

# 파이썬 문자열은 한 번 만들면 바꿀 수 없습니다(immutable). 한 글자를 바꾸려면 새 문자열을 만들어야 합니다.
print("[1] 문자열은 바꿀 수 없습니다")
try:
    word[0] = "H"
except TypeError as error:
    print("word[0] = 'H':", error)
print("새 문자열 만들기:", "H" + word[1:])

# 슬라이싱 s[시작:끝:간격]은 끝 바로 앞까지 잘라 새 문자열을 만듭니다. 잘라 낸 길이만큼 복사하므로 O(k)입니다.
print("\n[2] 슬라이싱")
print("word[1:4] =", word[1:4])
print("word[::-1] =", word[::-1], "(뒤집기)")
print("회문인가:", "level" == "level"[::-1])

# in은 부분 문자열이 들어 있는지, find는 처음 나오는 위치를 알려 줍니다. find는 없으면 -1을, index는 없으면 오류를 냅니다.
print("\n[3] 찾기")
print('"ll" in word =', "ll" in word)
print(f'word.find("l") = {word.find("l")}, word.find("z") = {word.find("z")}')

# split은 문자열을 나눠 리스트로, join은 리스트를 이어 문자열로 만듭니다.
csv = "kim,lee,park"
names = csv.split(",")
print("\n[4] split과 join")
print("split:", names)
print("join :", " / ".join(names))

# 문자열을 반복문에서 += 로 계속 붙이면 붙일 때마다 새 문자열이 만들어질 수 있어 전체가 O(n²)이 될 수 있습니다.
# CPython이 이 경우를 빠르게 처리해 주기도 하지만 보장되는 동작은 아니므로, 조각을 리스트에 모았다가 join으로
# 한 번에 잇는 방법을 씁니다. join은 전체 길이에 비례하는 시간만 걸립니다.
parts = []
for i in range(5):
    parts.append(str(i))
print("\n[5] 리스트에 모아 join:", "".join(parts))

# 문자열 비교는 첫 글자부터 문자 코드 값을 차례로 비교하는 사전 순서입니다. 대문자의 코드 값이 소문자보다 작아서
# "Zoo" < "apple"이 참이 됩니다. 대소문자를 무시하려면 lower()로 바꾼 뒤 비교합니다.
print("\n[6] 사전 순서 비교")
print('"apple" < "banana" :', "apple" < "banana")
print('"Zoo" < "apple"    :', "Zoo" < "apple")
print('"Zoo".lower() < "apple" :', "Zoo".lower() < "apple")

# strip은 앞뒤 공백과 줄바꿈을, upper와 lower는 대소문자를 바꿉니다. 모두 새 문자열을 돌려줍니다.
raw = "  Data Structure \n"
print("\n[7] strip, upper:", repr(raw.strip()), raw.strip().upper())

# Input  : 없음 (코드 안의 문자열 "hello", "kim,lee,park" 등을 사용합니다)
# Output :
#   [1] 문자열은 바꿀 수 없습니다
#   word[0] = 'H': 'str' object does not support item assignment
#   새 문자열 만들기: Hello
#
#   [2] 슬라이싱
#   word[1:4] = ell
#   word[::-1] = olleh (뒤집기)
#   회문인가: True
#
#   [3] 찾기
#   "ll" in word = True
#   word.find("l") = 2, word.find("z") = -1
#
#   [4] split과 join
#   split: ['kim', 'lee', 'park']
#   join : kim / lee / park
#
#   [5] 리스트에 모아 join: 01234
#
#   [6] 사전 순서 비교
#   "apple" < "banana" : True
#   "Zoo" < "apple"    : True
#   "Zoo".lower() < "apple" : False
#
#   [7] strip, upper: 'Data Structure' DATA STRUCTURE
