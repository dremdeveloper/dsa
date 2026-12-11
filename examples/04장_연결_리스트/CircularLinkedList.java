// circular_linked_list.c를 Java로 옮긴 코드입니다.
// 포인터 대신 참조를 쓰고, free 대신 가비지 컬렉터가 쓰지 않는 노드를 정리합니다.
public class CircularLinkedList {
    static class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
        }
    }

    static class CircularList {
        Node tail;      // ➊ tail 참조만 유지 (head는 tail.next)
    }

    static void initList(CircularList L) {
        L.tail = null;
    }

    // ➋ 노드 삽입 (위치 p, 값 x)
    static void insert(int x, int p, CircularList L) {
        if (p < 0) return;

        Node newNode = new Node(x);

        // ➌ 빈 연결 리스트인 경우: 자기 자신을 가리키도록 설정
        if (L.tail == null) {
            if (p != 0) return;     // 빈 연결 리스트는 0번 위치에만 삽입할 수 있습니다
            L.tail = newNode;
            newNode.next = newNode;
            return;
        }

        // ➍ head(논리적 첫 노드) 접근
        Node head = L.tail.next;

        // ➎ 맨 앞(head 위치)에 삽입
        if (p == 0) {
            newNode.next = head;
            L.tail.next = newNode;
        }
        else {
            Node prev = head;
            // p-1번 이동하여 삽입할 위치의 앞노드 찾기
            for (int i = 0; i < p - 1; i++) {
                prev = prev.next;
                if (prev == head) return;   // 한 바퀴 돌아 다시 head로 왔다면 범위 초과
            }

            // ➏ 링크 연결
            newNode.next = prev.next;
            prev.next = newNode;

            // ➐ 맨 뒤(tail 다음)에 추가된 경우 tail 참조 갱신
            if (prev == L.tail) {
                L.tail = newNode;
            }
        }
    }

    // ➑ 노드 삭제 (위치 p)
    static void deleteAt(int p, CircularList L) {
        if (L.tail == null || p < 0) return;

        Node head = L.tail.next;
        if (L.tail == head && p > 0) return;

        // ➒ 맨 앞(head) 삭제
        if (p == 0) {
            // 노드가 1개뿐인 경우
            if (L.tail == head) {
                L.tail = null;
            } else {
                L.tail.next = head.next;
            }
        }
        else {
            Node prev = head;
            // 삭제할 노드의 앞 노드(p-1) 찾기
            for (int i = 0; i < p - 1; i++) {
                prev = prev.next;
                if (prev == L.tail) return;     // 범위 초과
            }

            Node temp = prev.next;

            // ➓ 삭제 후 tail 갱신 여부 확인
            if (temp == L.tail) {
                L.tail = prev;
            }

            // 링크 연결 (삭제 노드 건너뛰기)
            prev.next = temp.next;
        }
    }

    // 노드 값 조회
    static int get(int p, CircularList L) {
        if (L.tail == null || p < 0) return -1;

        Node curr = L.tail.next;    // head부터 시작
        for (int i = 0; i < p; i++) {
            curr = curr.next;
            if (curr == L.tail.next) return -1;     // 한 바퀴 돔
        }
        return curr.data;
    }

    // 연결 리스트 출력
    static void printList(CircularList L) {
        StringBuilder sb = new StringBuilder("L: [");
        if (L.tail != null) {
            Node head = L.tail.next;
            Node curr = head;

            do {
                sb.append(curr.data);
                curr = curr.next;
                if (curr != head) sb.append("->");
            } while (curr != head);
        }
        sb.append("] ");
        sb.append(L.tail != null ? "(tail:" + L.tail.data + ")" : "(tail:X)");
        System.out.println(sb);
    }

    public static void main(String[] args) {
        CircularList L = new CircularList();
        initList(L);

        insert(10, 0, L);   // [10] (tail:10)
        insert(20, 1, L);   // [10->20] (tail:20)
        insert(30, 2, L);   // [10->20->30] (tail:30)
        printList(L);

        insert(5, 0, L);    // [5->10->20->30] (tail:30)
        printList(L);

        deleteAt(3, L);     // 맨 뒤(tail) 삭제 [5->10->20] (tail:20)
        printList(L);

        deleteAt(0, L);     // 맨 앞(head) 삭제 [10->20] (tail:20)
        printList(L);
    }
}
