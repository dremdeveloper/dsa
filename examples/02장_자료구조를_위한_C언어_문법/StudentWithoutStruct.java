// student_without_struct.c를 Java로 옮긴 코드입니다.
public class StudentWithoutStruct {
    static void printStudent(int[] scores, char grade) {
        System.out.println("국어: " + scores[0] + ", 영어: " + scores[1]
                + ", 수학: " + scores[2] + ", 학점: " + grade);
    }

    public static void main(String[] args) {
        int[] scores = {90, 85, 95};    // ❶ 국어, 영어, 수학 점수
        char grade = 'A';               // ❷ 학점

        printStudent(scores, grade);    // ❸ 점수와 학점을 인자로 전달
    }
}
