// struct_pointer.c를 Java로 옮긴 코드입니다.
// Java에서 객체 변수는 참조이므로, 메서드에 넘기면 C에서 주소를 넘긴 것처럼 원래 객체가 바뀝니다.
public class StructPointer {
    static class Student {
        int id;
        String name;
        double score;

        Student(int id, String name, double score) {
            this.id = id;
            this.name = name;
            this.score = score;
        }
    }

    static void updateScore(Student s) {
        s.score = 90.0;     // ❶ 기존 객체의 점수 변경
    }

    public static void main(String[] args) {
        Student s1 = new Student(1001, "Kim", 85.5);

        updateScore(s1);    // ❷ 객체를 가리키는 참조 전달 (& 없이 그대로 넘깁니다)

        System.out.printf("%.1f%n", s1.score);
    }
}
