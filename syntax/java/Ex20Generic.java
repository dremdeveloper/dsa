/*
 * Author : 박경록
 * Topic  : 20 제네릭 - 제네릭 클래스로 만든 스택, 제네릭 메서드와 Comparable, 기본형 대신 래퍼 클래스
 */
import java.util.ArrayList;
import java.util.List;

public class Ex20Generic {
    /* 클래스 이름 뒤의 <T>는 자료형을 매개변수처럼 받겠다는 뜻입니다. Stack<Integer>, Stack<String>처럼 쓰는 곳에서
     * 자료형을 정하고, 다른 자료형을 넣으려고 하면 컴파일 오류가 납니다. 표준 라이브러리의 ArrayList<E>도 이렇게 만들어져 있습니다. */
    static class Stack<T> {
        private final List<T> items = new ArrayList<>();

        void push(T item) {
            items.add(item);
        }

        T pop() {
            if (items.isEmpty()) {
                throw new IllegalStateException("빈 스택에서 pop을 호출했습니다");
            }
            return items.remove(items.size() - 1);
        }
    }

    /* <T extends Comparable<T>>는 "compareTo로 서로 비교할 수 있는 자료형만 받는다"는 조건입니다.
     * Integer, String처럼 Comparable을 구현한 자료형은 모두 이 메서드 하나로 최댓값을 구할 수 있습니다. */
    static <T extends Comparable<T>> T maxOf(List<T> items) {
        T best = items.get(0);
        for (T item : items) {
            if (item.compareTo(best) > 0) {
                best = item;
            }
        }
        return best;
    }

    public static void main(String[] args) {
        System.out.println("[1] 제네릭 메서드");
        System.out.println("Integer : " + maxOf(List.of(7, 42, 3, 19)));
        System.out.println("Double  : " + maxOf(List.of(9.5, 3.25, 12.75)));
        System.out.println("String  : " + maxOf(List.of("lee", "park", "kim")));

        /* 제네릭에는 int 같은 기본형을 쓸 수 없어서 Integer 같은 래퍼 클래스를 씁니다. push(1)처럼 int를 넘기면
         * 자동으로 Integer 객체로 감싸 주는데(박싱), 원소마다 객체가 생기므로 int[]보다 메모리를 더 씁니다(15번 파일). */
        Stack<Integer> numbers = new Stack<>();
        numbers.push(1);
        numbers.push(2);
        Stack<String> words = new Stack<>();
        words.push("data");
        words.push("structure");
        System.out.println("\n[2] 제네릭 클래스");
        System.out.println("Stack<Integer>에서 꺼낸 값: " + numbers.pop());
        System.out.println("Stack<String>에서 꺼낸 값 : " + words.pop());

        /* numbers.push("hello")는 컴파일 오류가 납니다. 자바의 제네릭 정보는 컴파일할 때만 쓰이고 실행 파일에서는 지워지지만(타입 소거),
         * 그 전에 컴파일러가 자료형을 모두 검사하므로 잘못된 자료형이 실행까지 가지 못합니다. */
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] 제네릭 메서드
 *   Integer : 42
 *   Double  : 12.75
 *   String  : park
 *
 *   [2] 제네릭 클래스
 *   Stack<Integer>에서 꺼낸 값: 2
 *   Stack<String>에서 꺼낸 값 : structure
 */
