/*
 * Author : 박경록
 * Topic  : 22 오류 처리와 assert - throw와 try-catch-finally, 예외를 던지는 메서드와 null을 돌려주는 메서드, 숫자 변환 예외, assert
 */
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.NoSuchElementException;

public class Ex22ErrorHandling {
    static class Stack {
        private final int[] items;
        private int top = -1;

        Stack(int capacity) {
            items = new int[capacity];
        }

        /* throw로 예외를 던지면 메서드는 그 자리에서 멈추고, 호출한 쪽의 catch가 받아서 처리합니다.
         * IllegalStateException처럼 RuntimeException을 상속한 예외는 throws를 적지 않아도 되는 unchecked 예외입니다. */
        void push(int value) {
            if (top == items.length - 1) {
                throw new IllegalStateException("스택이 가득 찼습니다");
            }
            items[++top] = value;
        }

        int pop() {
            if (top == -1) {
                throw new NoSuchElementException("빈 스택에서 꺼낼 수 없습니다");
            }
            return items[top--];
        }
    }

    public static void main(String[] args) {
        Stack stack = new Stack(3);
        System.out.println("[1] 크기 3인 스택에 네 번 넣기");
        for (int value = 1; value <= 4; value++) {
            try {
                stack.push(value);
                System.out.println("push(" + value + "): 성공");
            } catch (IllegalStateException e) {
                System.out.println("push(" + value + "): 실패 (" + e.getMessage() + ")");
            }
        }

        /* finally 블록은 예외가 났든 안 났든 마지막에 항상 실행됩니다. 열어 둔 파일을 닫는 것처럼 반드시 해야 하는 정리에 씁니다. */
        System.out.println("\n[2] 네 번 꺼내기");
        int attempts = 0;
        for (int i = 0; i < 4; i++) {
            try {
                System.out.println("pop: " + stack.pop());
            } catch (NoSuchElementException e) {
                System.out.println("pop: 실패 (" + e.getMessage() + ")");
            } finally {
                attempts++;
            }
        }
        System.out.println("시도 횟수(finally에서 셈): " + attempts);

        /* 자바 표준 라이브러리는 같은 일을 두 가지 방식으로 제공하는 경우가 많습니다. ArrayDeque의 pop()은 비어 있으면 예외를 던지고,
         * poll()은 null을 돌려줍니다. 비어 있는 경우가 자주 생기는 코드에서는 poll()을 쓰고 null인지 확인하는 편이 간단합니다. */
        Deque<Integer> deque = new ArrayDeque<>();
        System.out.println("\n[3] 예외를 던지는 메서드와 null을 돌려주는 메서드");
        System.out.println("deque.poll() = " + deque.poll());
        try {
            deque.pop();
        } catch (NoSuchElementException e) {
            System.out.println("deque.pop(): NoSuchElementException");
        }
        try {
            Integer.parseInt("12a");
        } catch (NumberFormatException e) {
            System.out.println("Integer.parseInt(\"12a\"): NumberFormatException");
        }

        /* assert는 기본으로 꺼져 있어서 java -ea로 실행할 때만 검사합니다. 그래서 실제로 일어날 수 있는 오류는 assert가 아니라
         * 예외로 처리하고, assert는 구현하면서 세운 가정을 확인하는 데에만 씁니다. */
        assert stack.top == -1 : "스택이 비어 있어야 합니다";
        System.out.println("\n[4] assert 문을 지났습니다 (-ea 없이 실행하면 검사하지 않습니다)");
    }
}

/*
 * Input  : 없음 (코드 안에서 1부터 4까지 넣고 네 번 꺼냅니다)
 * Output :
 *   [1] 크기 3인 스택에 네 번 넣기
 *   push(1): 성공
 *   push(2): 성공
 *   push(3): 성공
 *   push(4): 실패 (스택이 가득 찼습니다)
 *
 *   [2] 네 번 꺼내기
 *   pop: 3
 *   pop: 2
 *   pop: 1
 *   pop: 실패 (빈 스택에서 꺼낼 수 없습니다)
 *   시도 횟수(finally에서 셈): 4
 *
 *   [3] 예외를 던지는 메서드와 null을 돌려주는 메서드
 *   deque.poll() = null
 *   deque.pop(): NoSuchElementException
 *   Integer.parseInt("12a"): NumberFormatException
 *
 *   [4] assert 문을 지났습니다 (-ea 없이 실행하면 검사하지 않습니다)
 */
