# coefficient_array.c를 Python으로 옮긴 코드입니다.

# ❶ 인덱스를 지수로 삼아 계수 저장
coeff = [7, 3, -2, 0, 0, 3]
deg = 5
first = True
out = []

# ❷ 최고차항부터 거꾸로 순회, 계수가 0인 항은 건너뜀
for i in range(deg, -1, -1):
    if coeff[i] == 0:
        continue

    # ❸ 첫 항은 계수만, 이후 항은 부호와 함께 출력 (:+d는 양수 앞에 +를 붙입니다)
    if first:
        out.append(f"{coeff[i]}")
        first = False
    else:
        out.append(f" {coeff[i]:+d}")

    # ❹ 지수가 1 이상이면 x^지수 출력
    if i >= 1:
        out.append(f"x^{i}")

print("".join(out))
