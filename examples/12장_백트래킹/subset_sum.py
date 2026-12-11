# subset_sum.c를 Python으로 옮긴 코드입니다.

MAX = 100
NIL = -1


def max_remaining_sum(start, N):
    # ❶ 남은 숫자를 모두 선택했을 때의 최대 추가 합을 계산한다.
    if start > N:
        return 0

    return (start + N) * (N - start + 1) // 2


def print_subset(selected, selected_count):
    # ❷ 현재까지 선택한 부분집합을 출력한다.
    print("{ " + "".join(f"{selected[i]} " for i in range(selected_count)) + "}")


def backtrack(start, current_sum, selected, selected_count, N, target):
    # ❸ 현재 합이 목푯값과 같으면 정답을 출력한다.
    if current_sum == target:
        print_subset(selected, selected_count)
        return

    # ❹ 목푯값을 넘었거나 더 선택할 숫자가 없으면 종료한다.
    if current_sum > target or start > N:
        return

    # ❺ 남은 숫자를 모두 더해도 부족하면 가지치기한다.
    if current_sum + max_remaining_sum(start, N) < target:
        return

    # ❻ start부터 N까지 다음 선택 후보를 차례대로 시도한다.
    for num in range(start, N + 1):
        # ❼ 현재 후보부터는 목푯값을 초과하므로 반복을 끝낸다.
        if current_sum + num > target:
            break

        # ❽ 현재 숫자를 부분집합에 포함한다.
        selected[selected_count] = num

        # ❾ 다음 숫자부터 선택하도록 재귀 호출한다.
        backtrack(num + 1, current_sum + num, selected, selected_count + 1, N, target)

        # ❿ 같은 단계의 다음 후보를 시도하기 위해 선택을 원복한다.
        selected[selected_count] = NIL


def subset_sum(N, target):
    if N < 1 or N > MAX:
        print(f"N은 1 이상 {MAX} 이하여야 합니다.")
        return

    selected = [NIL] * MAX

    backtrack(1, 0, selected, 0, N, target)


N = 4
target = 5

subset_sum(N, target)
