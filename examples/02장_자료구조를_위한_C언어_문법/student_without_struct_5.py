# student_without_struct_5.c를 Python으로 옮긴 코드입니다.


def print_student(scores, grade):
    print(f"국어: {scores[0]}, 영어: {scores[1]}, 수학: {scores[2]}, 학점: {grade}")


# ❶ 학생마다 점수 리스트와 학점 변수를 따로 선언
scores1 = [90, 85, 95]
grade1 = 'A'

scores2 = [80, 75, 85]
grade2 = 'B'

# ❷ 같은 학생의 점수와 학점을 짝지어 전달
print_student(scores1, grade1)
print_student(scores2, grade2)
