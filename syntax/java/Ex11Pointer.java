/*
 * Author : 박경록
 * Topic  : 11 포인터와 참조 - 기본형과 참조형, 같은 객체를 가리키는 두 변수, null, == 와 equals
 */
import java.util.Arrays;

public class Ex11Pointer {
    public static void main(String[] args) {
        /* int, double, boolean 같은 기본형 변수에는 값이 직접 들어 있어서, 대입하면 값이 복사됩니다. */
        int x = 10;
        int y = x;
        y++;
        System.out.println("[1] 기본형: x = " + x + ", y = " + y);

        /* 배열, 객체 같은 참조형 변수에는 객체가 아니라 객체가 있는 곳을 가리키는 참조가 들어 있습니다.
         * 자바에는 포인터 문법이 없지만 참조는 C의 포인터처럼 "어디에 있는 객체를 가리키는" 역할을 합니다.
         * b = a는 배열을 복사하지 않고 같은 배열을 함께 가리키게 합니다. */
        int[] a = {1, 2, 3};
        int[] b = a;
        b[0] = 100;
        System.out.println("\n[2] 참조형: a = " + Arrays.toString(a) + " (b로 바꾼 값이 a에도 보입니다)");

        int[] c = a.clone();
        c[0] = 1;
        System.out.println("    clone으로 복사한 c를 바꾼 뒤 a = " + Arrays.toString(a) + ", c = " + Arrays.toString(c));

        /* null은 아무 객체도 가리키지 않는다는 뜻으로 C의 NULL과 같은 역할입니다.
         * null인 참조로 필드나 메서드에 접근하면 NullPointerException이 발생합니다. 연결 리스트를 순회하다
         * 마지막 노드의 next(null)에 접근할 때 자주 만나는 예외입니다. */
        int[] empty = null;
        try {
            System.out.println(empty.length);
        } catch (NullPointerException e) {
            System.out.println("\n[3] null의 length에 접근해 NullPointerException이 발생했습니다.");
        }

        /* 참조형에서 ==는 같은 객체인지를, equals는 내용이 같은지를 비교합니다.
         * Integer는 -128부터 127까지의 값을 미리 만들어 두고 재사용하기 때문에, 127은 ==로 비교해도 true가 나오지만
         * 128은 서로 다른 객체가 되어 false가 나옵니다. List<Integer>나 Map의 값을 ==로 비교하다 생기는 버그의 원인입니다. */
        Integer i1 = 127, i2 = 127;
        Integer j1 = 128, j2 = 128;
        System.out.println("\n[4] Integer 비교");
        System.out.println("127 == 127     : " + (i1 == i2));
        System.out.println("128 == 128     : " + (j1 == j2));
        System.out.println("128 equals 128 : " + j1.equals(j2));
    }
}

/*
 * Input  : 없음 (코드 안의 정수, 배열 {1, 2, 3}, Integer 127과 128을 사용합니다)
 * Output :
 *   [1] 기본형: x = 10, y = 11
 *
 *   [2] 참조형: a = [100, 2, 3] (b로 바꾼 값이 a에도 보입니다)
 *       clone으로 복사한 c를 바꾼 뒤 a = [100, 2, 3], c = [1, 2, 3]
 *
 *   [3] null의 length에 접근해 NullPointerException이 발생했습니다.
 *
 *   [4] Integer 비교
 *   127 == 127     : true
 *   128 == 128     : false
 *   128 equals 128 : true
 */
