// pointer_basic.c를 Java로 옮긴 코드입니다.
// Java에는 포인터가 없고, 기본형 변수(int 등)의 주소도 얻을 수 없습니다.
// 대신 참조를 통해 같은 객체를 바꾸면 원래 쪽에서도 바뀐 값이 보입니다. 여기서는 원소 1개짜리 배열로 그 모습을 보여 줍니다.
public class PointerBasic {
    public static void main(String[] args) {
        int[] num = {10};       // 값 하나를 담은 배열. num[0]이 C 코드의 num 역할입니다.
        int[] ptr;              // ❶ int 배열을 가리킬 참조 선언
        ptr = num;              // ❷ ptr이 num과 같은 배열을 가리키게 함

        System.out.println(ptr[0]);     // ❸ ptr이 가리키는 배열의 값을 읽어 출력

        ptr[0] = 20;                    // ❹ ptr을 통해 값을 20으로 변경
        System.out.println(num[0]);     // ❺ num 쪽에서도 바뀐 값이 보입니다
    }
}
