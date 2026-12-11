// call_by_value.c를 Java로 옮긴 코드입니다. Java도 기본형(int 등)은 값을 복사해서 넘깁니다.
public class CallByValue {
    static void change(int x) {
        // ❶ 복사본 x의 값만 15로 변경
        x = 15;
    }

    public static void main(String[] args) {
        int y = 30;

        // ❷ y의 값을 복사해 change 메서드에 전달
        change(y);

        // ❸ change 호출 뒤 y의 값 출력
        System.out.println(y);      // 30
    }
}
