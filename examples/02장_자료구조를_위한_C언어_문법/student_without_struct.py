# student_without_struct.c를 Python으로 옮긴 코드입니다.


def print_student(scores, grade):
    print(f"국어: {scores[0]}, 영어: {scores[1]}, 수학: {scores[2]}, 학점: {grade}")


scores = [90, 85, 95]       # ❶ 국어, 영어, 수학 점수
grade = 'A'                 # ❷ 학점

print_student(scores, grade)    # ❸ 점수와 학점을 인자로 전달
