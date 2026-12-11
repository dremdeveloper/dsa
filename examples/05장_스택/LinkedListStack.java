// linked_list_stack.c를 Java로 옮긴 코드입니다. free 대신 가비지 컬렉터가 꺼낸 노드를 정리합니다.
public class LinkedListStack {
    // ❶ 노드 클래스 정의
    static class Node {
        int data;
        Node next;

        Node(int data, Node next) {
            this.data = data;
            this.next = next;
        }
    }

    // ❷ 스택 클래스 정의
    static class Stack {
        Node top;
    }

    // ❸ 스택 초기화
    static void initialize(Stack S) {
        S.top = null;
    }

    // ❹ 스택에 원소를 추가. 메모리가 부족하면 null 대신 OutOfMemoryError가 납니다.
    static void push(Stack S, int x) {
        S.top = new Node(x, S.top);
    }

    // ❺ 스택에서 원소를 제거하고 반환
    static int pop(Stack S) {
        if (isEmpty(S)) {
            System.out.println("Error: Stack underflow");
            System.exit(1);
        }
        int poppedData = S.top.data;
        S.top = S.top.next;
        return poppedData;
    }

    // ❻ 스택이 비었는지 확인
    static boolean isEmpty(Stack S) {
        return S.top == null;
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
