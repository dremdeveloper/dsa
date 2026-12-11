// struct_define.c를 Java로 옮긴 코드입니다.
// Java에는 구조체와 typedef가 없습니다. 여러 값을 묶는 자료형은 클래스로 만듭니다.
// 그래서 C의 여섯 가지 선언 방법 대신, 클래스를 만들고 그 자료형의 변수를 선언하는 한 가지 방법만 보여 줍니다.
public class StructDefine {
    // 구조체 Student1에 해당하는 클래스
    static class Student1 {
        int id;
        double score;
    }

    static Student1 s1 = new Student1();    // C의 전역 구조체 변수처럼 필드가 0으로 채워집니다.

    public static void main(String[] args) {
        // 출력은 없습니다. 선언이 컴파일되는지 확인하는 예제입니다.
    }
}
