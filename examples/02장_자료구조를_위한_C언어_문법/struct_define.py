# struct_define.c를 Python으로 옮긴 코드입니다.
# 파이썬에는 구조체와 typedef가 없습니다. 여러 값을 묶을 때는 클래스를 쓰고, 값만 묶는 클래스는 dataclass로 짧게 만듭니다.
# 그래서 C의 여섯 가지 선언 방법 대신, 묶음 자료형을 만들고 변수를 하나 만드는 방법만 보여 줍니다.
from dataclasses import dataclass


@dataclass
class Student1:         # 구조체 Student1에 해당하는 클래스
    id: int = 0
    score: float = 0.0


Student6 = Student1     # ❻ 별칭: 같은 클래스를 다른 이름으로 부릅니다.

s1 = Student1()         # C의 전역 구조체 변수처럼 0으로 채운 값
s6 = Student6()

# 출력은 없습니다. 선언이 실행되는지 확인하는 예제입니다.
