# struct_member.c를 Python으로 옮긴 코드입니다. 파이썬은 구조체 대신 클래스를 씁니다.
from dataclasses import dataclass


@dataclass
class Student:          # 구조체 정의에 해당하는 클래스
    id: int
    name: str
    score: float


s1 = Student(1001, "Kim", 85.5)                 # ❶ 선언과 초기화
print(f"{s1.id} {s1.name} {s1.score:.1f}")      # ❷ 읽기
s1.score = 90.0                                 # ❸ 점수 변경
print(f"{s1.score:.1f}")                        # ❹ 변경 확인
