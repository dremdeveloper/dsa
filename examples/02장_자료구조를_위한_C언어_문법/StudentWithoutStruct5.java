// student_without_struct_5.c를 Java로 옮긴 코드입니다.
public class StudentWithoutStruct5 {
    static void printStudent(int[] scores, char grade) {
        System.out.println("국어: " + scores[0] + ", 영어: " + scores[1]
                + ", 수학: " + scores[2] + ", 학점: " + grade);
    }

    public static void main(String[] args) {
        // ❶ 학생마다 점수 배열과 학점 변수를 따로 선언
        int[] scores1 = {90, 85, 95};
        char grade1 = 'A';

        int[] scores2 = {80, 75, 85};
        char grade2 = 'B';

        // ❷ 같은 학생의 점수와 학점을 짝지어 전달
        printStudent(scores1, grade1);
        printStudent(scores2, grade2);
    }
}
