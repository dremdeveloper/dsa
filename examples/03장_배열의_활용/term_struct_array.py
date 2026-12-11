# term_struct_array.c를 Python으로 옮긴 코드입니다. 구조체 대신 dataclass를 씁니다.
from dataclasses import dataclass


# ❶ 항 하나를 나타내는 클래스
@dataclass
class Term:
    coef: int   # 계수
    expon: int  # 지수


n_terms = 4

# ❷ 객체 리스트 초기화: (계수, 지수)
terms = [Term(3, 5), Term(-2, 2), Term(3, 1), Term(7, 0)]

out = []
for i in range(n_terms):
    if i > 0 and terms[i].coef > 0:
        out.append("+")

    out.append(str(terms[i].coef))

    if terms[i].expon > 0:
        out.append(f"x^{terms[i].expon} ")

print("".join(out))
