# sum_recursive.c를 Python으로 옮긴 코드입니다.
# 파이썬은 재귀 깊이를 기본 1000 정도로 막아 두어서, 재귀 100만 번은 RecursionError로 멈춥니다.
# C 코드가 보여 주려는 것도 이처럼 재귀가 너무 깊으면 실행이 멈출 수 있다는 점입니다.
# 한도를 올리고 스택이 큰 스레드에서 돌리면 끝까지 계산할 수 있어서, 두 경우를 모두 보여 줍니다.
import sys
import threading


def recursive_sum(n):       # sum은 파이썬 내장 함수 이름이라 recursive_sum으로 씁니다.
    if n == 0:              # ❶ 기저 조건
        return 0
    return n + recursive_sum(n - 1)     # ❷ 재귀 단계


# 기본 설정으로 실행
try:
    print(recursive_sum(1000000))
except RecursionError:
    print("기본 설정에서는 RecursionError가 났습니다.")


# 재귀 한도와 스레드 스택을 크게 잡고 다시 실행
def run():
    print(recursive_sum(1000000))


sys.setrecursionlimit(1100000)
threading.stack_size(512 * 1024 * 1024)
t = threading.Thread(target=run)
t.start()
t.join()
