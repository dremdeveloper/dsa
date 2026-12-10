/*
 * Author : 박경록
 * Topic  : 14 동적 메모리 할당 - new로 만든 객체, 필드 기본값, 가비지 컬렉션, 자바에서도 생기는 메모리 누수
 */
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;

public class Ex14DynamicMemory {
    static class Node {
        int data;
        Node next;
    }

    /* static 필드가 가리키는 객체는 그 참조를 지우기 전까지 정리되지 않습니다. */
    static List<Node> history = new ArrayList<>();

    public static void main(String[] args) {
        /* new로 만든 배열과 객체는 모두 힙에 만들어집니다. 길이를 실행 중에 정할 수 있다는 점은 C의 malloc과 같고,
         * 원소와 필드가 자동으로 0, false, null로 채워진다는 점은 C의 calloc과 비슷합니다. */
        int n = 5;
        int[] numbers = new int[n];
        System.out.println("[1] new int[5]: " + Arrays.toString(numbers));

        Node empty = new Node();
        System.out.println("[2] 필드를 채우지 않은 노드: data = " + empty.data + ", next = " + empty.next);

        Node head = null;
        for (int i = 1; i <= 3; i++) {
            Node node = new Node();
            node.data = i * 10;
            node.next = head;
            head = node;
        }
        StringBuilder sb = new StringBuilder();
        for (Node cur = head; cur != null; cur = cur.next) {
            sb.append(cur.data).append(' ');
        }
        System.out.println("[3] 연결 리스트: " + sb.toString().trim());

        /* 자바에는 free나 delete가 없습니다. 어떤 변수나 객체에서도 가리키지 않는 객체는 가비지 컬렉터가 알아서 정리합니다.
         * head에 null을 넣으면 첫 노드를 가리키는 것이 없어지고, 첫 노드가 사라지면 두 번째 노드를 가리키는 것도 없어지므로
         * 세 노드 모두 정리 대상이 됩니다. 실제로 정리되는 시점은 가비지 컬렉터가 정합니다. */
        head = null;
        System.out.println("[4] head = null 실행 후 세 노드는 가비지 컬렉션 대상이 되었습니다.");

        /* 다 쓴 객체를 컬렉션이나 static 필드에 계속 넣어 두면 참조가 남아 있어서 정리되지 않습니다.
         * 자바에서도 메모리 누수가 생기는 대표적인 경우입니다. */
        history.add(empty);
        System.out.println("[5] history에 남아 있는 노드 수: " + history.size() + " (이 노드는 정리되지 않습니다)");
    }
}

/*
 * Input  : 없음 (원소 5개짜리 배열과 노드 3개를 실행 중에 만듭니다)
 * Output :
 *   [1] new int[5]: [0, 0, 0, 0, 0]
 *   [2] 필드를 채우지 않은 노드: data = 0, next = null
 *   [3] 연결 리스트: 30 20 10
 *   [4] head = null 실행 후 세 노드는 가비지 컬렉션 대상이 되었습니다.
 *   [5] history에 남아 있는 노드 수: 1 (이 노드는 정리되지 않습니다)
 */
