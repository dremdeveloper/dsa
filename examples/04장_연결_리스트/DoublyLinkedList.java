// doubly_linked_list.c를 Java로 옮긴 코드입니다.
// 포인터 대신 참조를 쓰고, free 대신 가비지 컬렉터가 쓰지 않는 노드를 정리합니다.
public class DoublyLinkedList {
    static class Node {
        int data;
        Node next;
        Node prev;      // ➊ 이전 노드 참조

        Node(int data) {
            this.data = data;
        }
    }

    static class LinkedList {
        Node head;
        Node tail;
    }

    static void initList(LinkedList L) {
        L.head = null;
        L.tail = null;
    }

    // ➋ 노드 삽입 (위치 p, 값 x)
    static void insert(int x, int p, LinkedList L) {
        if (p < 0) return;

        Node newNode = new Node(x);

        // ➌ 맨 앞에 노드 삽입
        if (p == 0) {
            newNode.next = L.head;

            if (L.head != null) {
                L.head.prev = newNode;
            }
            L.head = newNode;

            if (L.tail == null) {
                L.tail = newNode;
            }
        }
        // 중간 또는 맨 뒤 삽입
        else {
            Node curr = L.head;

            // ➍ 직전 노드(p-1) 탐색
            for (int i = 0; i < p - 1; i++) {
                if (curr == null) return;
                curr = curr.next;
            }

            if (curr == null) return;

            // ➎ 링크 4개 연결
            newNode.next = curr.next;
            newNode.prev = curr;

            if (curr.next != null) {
                curr.next.prev = newNode;
            }
            curr.next = newNode;

            // ➏ tail 갱신
            if (newNode.next == null) {
                L.tail = newNode;
            }
        }
    }

    // ➐ 노드 삭제 (위치 p)
    static void deleteAt(int p, LinkedList L) {
        if (p < 0 || L.head == null) return;

        // 맨 앞에 있는 노드 삭제
        if (p == 0) {
            L.head = L.head.next;

            if (L.head != null) {
                L.head.prev = null;
            } else {
                L.tail = null;
            }
        }
        // 그 외 삭제
        else {
            Node curr = L.head;

            // 삭제할 노드(p) 탐색
            for (int i = 0; i < p; i++) {
                if (curr == null) return;
                curr = curr.next;
            }

            if (curr == null) return;

            // 앞뒤 링크 연결
            if (curr.prev != null) {
                curr.prev.next = curr.next;
            }

            if (curr.next != null) {
                curr.next.prev = curr.prev;
            }

            // 삭제된 노드가 tail이었다면 tail을 갱신
            if (curr == L.tail) {
                L.tail = curr.prev;
            }
        }
    }

    // ➑ 노드 값 조회
    static int get(int p, LinkedList L) {
        if (p < 0) return -1;

        Node curr = L.head;
        for (int i = 0; i < p; i++) {
            if (curr == null) return -1;
            curr = curr.next;
        }

        if (curr == null) return -1;
        return curr.data;
    }

    // 연결 리스트 출력
    static void printList(LinkedList L) {
        StringBuilder sb = new StringBuilder("L: [");
        Node curr = L.head;
        while (curr != null) {
            sb.append(curr.data);
            if (curr.next != null) sb.append("<->");
            curr = curr.next;
        }
        sb.append("] ");
        sb.append(L.head != null ? "(head:" + L.head.data + ", " : "(head:X, ");
        sb.append(L.tail != null ? "tail:" + L.tail.data + ")" : "tail:X)");
        System.out.println(sb);
    }

    public static void main(String[] args) {
        LinkedList L = new LinkedList();
        initList(L);

        insert(10, 0, L);
        insert(20, 1, L);
        insert(30, 2, L);
        printList(L);

        insert(5, 0, L);
        printList(L);

        deleteAt(3, L);     // 맨 뒤(tail) 삭제 테스트
        printList(L);

        deleteAt(0, L);
        printList(L);
    }
}
