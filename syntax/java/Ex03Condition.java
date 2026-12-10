/*
 * Author : 박경록
 * Topic  : 03 조건문 - if와 else if, 문자열 switch, 삼항 연산자, 조건은 반드시 boolean
 */
import java.util.ArrayDeque;
import java.util.Deque;

public class Ex03Condition {
    /* 위에서부터 차례로 검사해 처음으로 참인 곳 하나만 실행합니다. 큰 값부터 검사하면 범위의 한쪽 끝만 적어도 됩니다. */
    static String gradeOf(int score) {
        if (score >= 90) {
            return "A";
        } else if (score >= 80) {
            return "B";
        } else if (score >= 70) {
            return "C";
        }
        return "F";
    }

    public static void main(String[] args) {
        /* 아래의 for 문은 04번 파일에서 자세히 다룹니다. */
        System.out.println("[1] if와 else if");
        for (int score : new int[]{95, 83, 70, 42}) {
            System.out.println(score + "점: " + gradeOf(score));
        }

        /* 자바의 switch는 문자열에도 쓸 수 있습니다. case 끝에 break가 없으면 아래 case까지 이어서 실행되는 점은 C와 같습니다.
         * 자바 14부터는 case "push" -> ... 처럼 break가 필요 없는 새 형태도 쓸 수 있습니다. */
        String[] commands = {"push", "push", "push", "pop", "pop", "pop", "peek"};
        Deque<Integer> stack = new ArrayDeque<>();
        int capacity = 2;
        System.out.println("\n[2] 문자열 switch로 명령 처리하기 (스택 크기 2)");
        for (String command : commands) {
            switch (command) {
                case "push":
                    if (stack.size() == capacity) {
                        System.out.println("push: 가득 차서 넣지 못했습니다");
                    } else {
                        stack.push(1);
                        System.out.println("push: 넣었습니다 (원소 " + stack.size() + "개)");
                    }
                    break;
                case "pop":
                    if (stack.isEmpty()) {
                        System.out.println("pop: 비어 있어서 꺼내지 못했습니다");
                    } else {
                        stack.pop();
                        System.out.println("pop: 꺼냈습니다 (원소 " + stack.size() + "개)");
                    }
                    break;
                default:
                    System.out.println(command + ": 알 수 없는 명령입니다");
            }
        }

        int a = 7, b = 12;
        System.out.println("\n[3] 삼항 연산자: " + a + ", " + b + " 중 큰 값은 " + (a > b ? a : b));

        /* 자바의 조건식은 반드시 boolean이어야 합니다. C처럼 if (count)라고 쓰면 컴파일 오류가 나므로
         * if (count != 0)처럼 비교를 직접 적습니다. ==를 =로 잘못 쓰는 실수도 대부분 컴파일 단계에서 걸러집니다. */
        int count = 3;
        System.out.println("\n[4] 조건은 boolean");
        if (count != 0) {
            System.out.println("count != 0 이므로 참입니다");
        }
    }
}

/*
 * Input  : 없음 (코드 안에 정해 둔 점수와 명령 7개를 사용합니다)
 * Output :
 *   [1] if와 else if
 *   95점: A
 *   83점: B
 *   70점: C
 *   42점: F
 *
 *   [2] 문자열 switch로 명령 처리하기 (스택 크기 2)
 *   push: 넣었습니다 (원소 1개)
 *   push: 넣었습니다 (원소 2개)
 *   push: 가득 차서 넣지 못했습니다
 *   pop: 꺼냈습니다 (원소 1개)
 *   pop: 꺼냈습니다 (원소 0개)
 *   pop: 비어 있어서 꺼내지 못했습니다
 *   peek: 알 수 없는 명령입니다
 *
 *   [3] 삼항 연산자: 7, 12 중 큰 값은 12
 *
 *   [4] 조건은 boolean
 *   count != 0 이므로 참입니다
 */
