/*
 * Author : 박경록
 * Topic  : 13 구조체와 클래스 - 클래스로 값 묶기, 생성자, 노드 클래스, 대입과 복사의 차이
 */
public class Ex13Struct {
    /* 자바에는 구조체가 없어서 클래스로 값을 묶습니다. 다른 클래스 안에 static으로 선언한 클래스는
     * 바깥 클래스의 객체 없이도 만들 수 있어서, 자료구조의 노드를 정의할 때 이 형태를 자주 씁니다. */
    static class Student {
        String name;
        int score;

        Student(String name, int score) {
            this.name = name;
            this.score = score;
        }

        /* 객체를 문자열로 바꿀 때 호출되는 메서드입니다. 정의하지 않으면 Ex13Struct$Student@1b6d3586 같은 값이 출력됩니다. */
        @Override
        public String toString() {
            return name + ": " + score + "점";
        }
    }

    /* 연결 리스트와 트리의 노드입니다. next는 다음 노드 객체를 가리키는 참조이고, 다음 노드가 없으면 null입니다. */
    static class Node {
        int data;
        Node next;

        Node(int data, Node next) {
            this.data = data;
            this.next = next;
        }
    }

    public static void main(String[] args) {
        Student a = new Student("Kim", 90);
        System.out.println("[1] 필드 접근: " + a.name + ", " + a.score);

        /* C에서 구조체끼리 대입하면 멤버가 복사되지만, 자바에서 객체를 대입하면 같은 객체를 함께 가리킵니다. */
        Student b = a;
        b.score = 0;
        System.out.println("\n[2] 대입하면 같은 객체를 함께 가리킵니다");
        System.out.println("a = " + a + ", b = " + b);

        /* 별개의 객체가 필요하면 새로 만들어 값을 옮깁니다. */
        a.score = 90;
        Student c = new Student(a.name, a.score);
        c.score = 50;
        System.out.println("\n[3] 새 객체로 복사");
        System.out.println("a = " + a + ", c = " + c);

        Node n3 = new Node(30, null);
        Node n2 = new Node(20, n3);
        Node n1 = new Node(10, n2);

        System.out.println("\n[4] 노드 연결과 순회");
        for (Node cur = n1; cur != null; cur = cur.next) {
            if (cur.next != null) {
                System.out.println("data = " + cur.data + ", next가 가리키는 노드의 data = " + cur.next.data);
            } else {
                System.out.println("data = " + cur.data + ", next = null (마지막 노드)");
            }
        }
    }
}

/*
 * Input  : 없음 (코드 안의 학생 Kim 90점과 노드 10, 20, 30을 사용합니다)
 * Output :
 *   [1] 필드 접근: Kim, 90
 *
 *   [2] 대입하면 같은 객체를 함께 가리킵니다
 *   a = Kim: 0점, b = Kim: 0점
 *
 *   [3] 새 객체로 복사
 *   a = Kim: 90점, c = Kim: 50점
 *
 *   [4] 노드 연결과 순회
 *   data = 10, next가 가리키는 노드의 data = 20
 *   data = 20, next가 가리키는 노드의 data = 30
 *   data = 30, next = null (마지막 노드)
 */
