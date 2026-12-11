# exponent_coefficient_array.c를 Python으로 옮긴 코드입니다.

n_terms = 4

# ❶ 계수 리스트와 지수 리스트
coefs = [3, -2, 3, 7]
exps = [5, 2, 1, 0]

out = []
for i in range(n_terms):
    # ❷ 첫 번째 항이 아니고 양수면, 연결 기호(+)를 출력
    if i > 0 and coefs[i] > 0:
        out.append("+")

    # ❸ 지수와 계수 출력
    out.append(str(coefs[i]))
    if exps[i] > 0:
        out.append(f"x^{exps[i]} ")

print("".join(out))
