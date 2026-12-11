# struct_pointer.c를 Python으로 옮긴 코드입니다.
# 파이썬은 객체를 가리키는 참조를 넘기므로, 함수 안에서 속성을 바꾸면 원래 객체가 바뀝니다.
from dataclasses import dataclass


@dataclass
class Student:
    id: int
    name: str
    score: float


def update_score(s):
    s.score = 90.0      # ❶ 기존 객체의 점수 변경


s1 = Student(1001, "Kim", 85.5)

update_score(s1)        # ❷ 객체를 가리키는 참조 전달 (& 없이 그대로 넘깁니다)

print(f"{s1.score:.1f}")
