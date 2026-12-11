// pointer_tree.c를 Java로 옮긴 코드입니다. 포인터 대신 참조를 쓰고, free 대신 가비지 컬렉터가 정리합니다.
public class PointerTree {
    // ❶ 값과 두 자식 노드를 가리키는 참조를 가진 노드
    static class Node {
        int key;
        Node left;
        Node right;
    }

    // ❷ 새 노드를 만들고 자식 참조를 null로 초기화
    static Node createNode(int key) {
        Node node = new Node();
        node.key = key;
        node.left = null;
        node.right = null;
        return node;
    }

    // ❸ 노드의 값과 자식 노드를 출력 (자식이 없으면 NULL)
    static void printNode(Node node) {
        String left = (node.left != null) ? String.valueOf(node.left.key) : "NULL";
        String right = (node.right != null) ? String.valueOf(node.right.key) : "NULL";
        System.out.println("노드 " + node.key + " 왼쪽 자식: " + left + ", 오른쪽 자식: " + right);
    }

    public static void main(String[] args) {
        // ❺ 노드를 만들고 그림의 트리 모양대로 연결
        Node root = createNode(4);
        root.left = createNode(2);
        root.right = createNode(5);
        root.left.left = createNode(1);
        root.left.right = createNode(3);
        root.right.right = createNode(7);

        // ❻ 연결 결과 확인
        printNode(root);
        printNode(root.left);
        printNode(root.right);
        printNode(root.left.right);

        // ❹ freeTree는 없습니다. root가 사라지면 트리 전체를 가비지 컬렉터가 정리합니다.
    }
}
