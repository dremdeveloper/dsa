// array_stack.c를 Java로 옮긴 코드입니다.
public class ArrayStack {
    static final int MAX_SIZE = 5;  // 스택의 최대 크기 정의

    // ❶ 스택 클래스 정의
    static class Stack {
        int[] data = new int[MAX_SIZE];
        int top;
    }

    // ❷ 스택 초기화
    static void initialize(Stack S) {
        S.top = -1;
    }

    // ❸ 스택에 원소를 추가
    static void push(Stack S, int x) {
        if (S.top >= MAX_SIZE - 1) {
            System.out.println("Error: Stack overflow");
            System.exit(1);
        }
        S.data[++S.top] = x;
    }

    // ❹ 스택에서 원소를 제거하고 반환
    static int pop(Stack S) {
        if (isEmpty(S)) {
            System.out.println("Error: Stack underflow");
            System.exit(1);
        }
        return S.data[S.top--];
    }

    // ❺ 스택이 비었는지 확인
    static boolean isEmpty(Stack S) {
        return S.top == -1;
    }

    public static void main(String[] args) {
        Stack S = new Stack();
        initialize(S);

        push(S, 1);
        push(S, 3);
        // C 출력과 맞추려고 true와 false를 1과 0으로 바꿔 출력합니다.
        System.out.println("isEmpty: " + (isEmpty(S) ? 1 : 0));
        System.out.println("Pop: " + pop(S));
        System.out.println("Pop: " + pop(S));
        System.out.println("isEmpty: " + (isEmpty(S) ? 1 : 0));

        pop(S);     // 빈 스택에서 꺼내므로 오류 메시지를 출력하고 종료합니다.
    }
}
