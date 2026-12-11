// struct_member.c를 Java로 옮긴 코드입니다. Java는 구조체 대신 클래스를 씁니다.
public class StructMember {
    static class Student {      // 구조체 정의에 해당하는 클래스
        int id;
        String name;
        double score;

        Student(int id, String name, double score) {
            this.id = id;
            this.name = name;
            this.score = score;
        }
    }

    public static void main(String[] args) {
        Student s1 = new Student(1001, "Kim", 85.5);        // ❶ 선언과 초기화
        System.out.printf("%d %s %.1f%n", s1.id, s1.name, s1.score);  // ❷ 읽기
        s1.score = 90.0;                                     // ❸ 점수 변경
        System.out.printf("%.1f%n", s1.score);               // ❹ 변경 확인
    }
}
