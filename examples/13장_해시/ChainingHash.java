// chaining_hash.c를 Java로 옮긴 코드입니다. 노드 해제는 가비지 컬렉터가 맡으므로 freeTable이 없습니다.
public class ChainingHash {
    static final int M = 7;

    static class Node {
        int key;
        Node next;
    }

    static Node[] table = new Node[M];

    static void insert(int key) {
        // ❶ 해시 함수로 저장할 버킷을 선택
        int index = key % M;

        // ❷ 새 노드를 연결 리스트의 앞에 삽입
        Node newNode = new Node();

        newNode.key = key;
        newNode.next = table[index];
        table[index] = newNode;
    }

    static boolean search(int key) {
        // ❸ 삽입할 때와 같은 해시 함수로 버킷을 선택
        int index = key % M;
        Node current = table[index];

        // ❹ 해당 버킷의 연결 리스트만 확인
        while (current != null) {
            if (current.key == key) return true;
            current = current.next;
        }
        return false;
    }

    public static void main(String[] args) {
        insert(10);
        insert(17);
        insert(24);

        if (search(17)) System.out.println("17을 찾았습니다.");
        else System.out.println("17이 없습니다.");
    }
}
