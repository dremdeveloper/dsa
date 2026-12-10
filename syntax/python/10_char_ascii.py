# Author : 박경록
# Topic  : 10 문자와 아스키 코드 - ord와 chr, 문자로 계산하기, 알파벳 빈도 세기, Counter, 카이사르 암호
from collections import Counter

# 컴퓨터는 문자를 숫자로 저장합니다. 영문자와 숫자는 아스키(ASCII) 코드라는 약속에 따라 'A'는 65, 'a'는 97, '0'은 48입니다.
# 파이썬에는 문자 자료형이 없어서 ord()로 문자를 코드 값으로, chr()로 코드 값을 문자로 바꿉니다.
print("[1] 문자와 코드 값")
for ch in "AZaz09":
    print(f"'{ch}' = {ord(ch)}")

# 파이썬 문자열은 유니코드라서 한글도 문자 하나로 다룹니다. '가'의 코드 값은 아스키 범위(0~127)를 훨씬 넘습니다.
print("'가' =", ord("가"))

# 알파벳과 숫자는 코드 값이 연속으로 붙어 있어서, ord(c) - ord('a')는 알파벳에서 몇 번째인지(0부터)를 알려 줍니다.
print("\n[2] 문자로 계산하기")
print("ord('d') - ord('a') =", ord("d") - ord("a"))
print(f"int('7') = {int('7')}, ord('7') - ord('0') = {ord('7') - ord('0')}")
print("chr(ord('a') + 2) =", chr(ord("a") + 2))

# 알파벳 빈도 세기: 크기 26인 리스트에서 ord(c) - ord('a')를 인덱스로 씁니다. 키를 곧바로 위치로 바꾸므로
# 한 글자를 세는 데 O(1)이 걸리며, 해시 테이블의 가장 단순한 형태라고 볼 수 있습니다.
text = "banana"
count = [0] * 26
for ch in text:
    count[ord(ch) - ord("a")] += 1
print(f'\n[3] "{text}"의 글자 수')
for i, c in enumerate(count):
    if c > 0:
        print(f"{chr(ord('a') + i)}: {c}")

# collections.Counter는 같은 일을 딕셔너리로 해 줍니다. 알파벳이 아닌 문자도 셀 수 있고, most_common으로 많은 순서를 얻습니다.
print("Counter:", Counter(text).most_common())

# isalpha, isdigit은 문자의 종류를, upper와 lower는 대소문자를 바꿉니다.
mixed = "Data2026!"
letters = sum(ch.isalpha() for ch in mixed)
digits = sum(ch.isdigit() for ch in mixed)
print(f'\n[4] "{mixed}": 알파벳 {letters}개, 숫자 {digits}개, 그 밖 {len(mixed) - letters - digits}개, 대문자로 {mixed.upper()}')

# 카이사르 암호: 알파벳을 k칸씩 뒤로 밉니다. z를 넘어가면 % 26으로 a부터 다시 셉니다.
plain, k = "xyzabc", 3
shifted = "".join(chr((ord(ch) - ord("a") + k) % 26 + ord("a")) for ch in plain)
print(f"\n[5] 카이사르 암호 ({k}칸): {plain}를 바꾸면 {shifted}")

# Input  : 없음 (코드 안의 문자열 "banana", "Data2026!", "xyzabc" 등을 사용합니다)
# Output :
#   [1] 문자와 코드 값
#   'A' = 65
#   'Z' = 90
#   'a' = 97
#   'z' = 122
#   '0' = 48
#   '9' = 57
#   '가' = 44032
#
#   [2] 문자로 계산하기
#   ord('d') - ord('a') = 3
#   int('7') = 7, ord('7') - ord('0') = 7
#   chr(ord('a') + 2) = c
#
#   [3] "banana"의 글자 수
#   a: 3
#   b: 1
#   n: 2
#   Counter: [('a', 3), ('n', 2), ('b', 1)]
#
#   [4] "Data2026!": 알파벳 4개, 숫자 4개, 그 밖 1개, 대문자로 DATA2026!
#
#   [5] 카이사르 암호 (3칸): xyzabc를 바꾸면 abcdef
