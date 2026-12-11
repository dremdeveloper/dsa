// singly_linked_list.c를 Java로 옮긴 코드입니다.
// Java에는 포인터 대신 참조가 있고, free 대신 가비지 컬렉터가 쓰지 않는 노드를 정리합니다.
// C 코드와 나란히 비교할 수 있도록 함수 모양(insert(x, p, L) 등)은 그대로 두었습니다.
public class SinglyLinkedList {
    // 노드 클래스 정의
    static class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
        }
    }

    // 연결 리스트 정의 (head, tail 참조 유지)
    static class LinkedList {
        Node head;
        Node tail;
    }

    // ➊ 연결 리스트 초기화: head와 tail을 null로 설정해 빈 연결 리스트를 생성
    static void initList(LinkedList L) {
        L.head = null;
        L.tail = null;
    }

    // ➋ 노드 삽입: 연결 리스트의 p번째 위치에 값 x를 가진 노드 추가
    static void insert(int x, int p, LinkedList L) {
        if (p < 0) return;

        Node newNode = new Node(x);

        // ➌ 맨 앞(head)에 삽입하는 경우: O(1)
        if (p == 0) {
            newNode.next = L.head;
            L.head = newNode;

            // 연결 리스트가 비어 있었다면 tail도 이 노드를 가리킨다
            if (L.tail == null) {
                L.tail = newNode;
            }
        }
        // 중간 또는 맨 뒤에 삽입하는 경우
        else {
            Node prev = L.head;

            // ➍ 삽입 위치의 바로 앞 노드(p - 1)까지 순차 탐색
            for (int i = 0; i < p - 1; i++) {
                if (prev == null) return;   // 범위 초과 시 (새 노드는 가비지 컬렉터가 정리)
                prev = prev.next;
            }

            if (prev == null) return;       // 유효하지 않은 위치

            // 링크 연결
            newNode.next = prev.next;
            prev.next = newNode;

            // ➎ 맨 뒤에 삽입되었다면 tail 참조를 갱신: O(1) 효과
            if (newNode.next == null) {
                L.tail = newNode;
            }
        }
    }

    // ➏ 노드 삭제: 연결 리스트의 p번째 노드를 제거
    static void deleteAt(int p, LinkedList L) {
        if (p < 0 || L.head == null) return;

        // ➐ 맨 앞(head) 노드를 삭제하는 경우: O(1)
        if (p == 0) {
            L.head = L.head.next;

            // 연결 리스트가 비게 되면 tail도 초기화합니다
            if (L.head == null) {
                L.tail = null;
            }
        }
        // 그 외 노드를 삭제하는 경우
        else {
            Node prev = L.head;

            // ➑ 삭제할 노드의 바로 앞 노드(p-1) 탐색: O(p)
            for (int i = 0; i < p - 1; i++) {
                if (prev == null || prev.next == null) return;
                prev = prev.next;
            }

            // 삭제할 노드가 존재하는지 확인
            if (prev.next == null) return;

            Node temp = prev.next;
            prev.next = temp.next;      // 링크 건너뛰기

            // ➒ 삭제된 노드가 tail이었다면 tail 참조를 갱신
            if (temp == L.tail) {
                L.tail = prev;
            }
        }
        // free가 없습니다. 아무도 가리키지 않는 노드는 가비지 컬렉터가 정리합니다.
    }

    // ➓ 노드 값 조회: 연결 리스트의 p번째 노드에 저장된 데이터를 반환
    static int get(int p, LinkedList L) {
        if (p < 0) return -1;   // 에러 값

        Node curr = L.head;

        // 해당 위치(p)까지 순차 탐색
        for (int i = 0; i < p; i++) {
            if (curr == null) return -1;
            curr = curr.next;
        }

        if (curr == null) return -1;
        return curr.data;
    }

    // 연결 리스트 출력: 현재 연결 리스트의 모든 노드 값을 출력 (디버깅용)
    static void printList(LinkedList L) {
        StringBuilder sb = new StringBuilder("L: [");
        Node curr = L.head;
        while (curr != null) {
            sb.append(curr.data);
            if (curr.next != null) sb.append("->");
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

        insert(10, 0, L);   // [10]
        insert(20, 1, L);   // [10->20]
        insert(30, 2, L);   // [10->20->30]
        printList(L);

        insert(5, 0, L);    // [5->10->20->30] (head 삽입)
        printList(L);

        deleteAt(2, L);     // [5->10->30] (중간 삭제)
        printList(L);

        deleteAt(0, L);     // [10->30] (head 삭제)
        printList(L);
    }
}
