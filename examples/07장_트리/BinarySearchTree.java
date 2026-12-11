// binary_search_tree.c를 Java로 옮긴 코드입니다. 포인터 대신 참조를 쓰고, 해제는 가비지 컬렉터가 맡습니다.
public class BinarySearchTree {
    // ❶ 노드 정의
    static class Node {
        int key;
        Node left;
        Node right;
    }

    // ❷ 새 노드 생성
    static Node createNode(int key) {
        Node node = new Node();
        node.key = key;
        return node;    // left와 right는 null로 시작합니다.
    }

    // ❸ 노드 삽입 (재귀)
    static Node insert(Node node, int key) {
        // 트리가 비어 있으면 새 노드 생성
        if (node == null) return createNode(key);

        // 중복된 키는 삽입하지 않음 (BST의 일반적 규칙)
        if (key < node.key)
            node.left = insert(node.left, key);
        else if (key > node.key)
            node.right = insert(node.right, key);

        return node;
    }

    // ❹ 탐색 (Search)
    static Node search(Node root, int key) {
        // 찾지 못했거나(null), 키를 찾은 경우 반환
        if (root == null || root.key == key)
            return root;

        // 찾는 값이 현재 노드보다 작으면 왼쪽으로
        if (key < root.key)
            return search(root.left, key);

        // 찾는 값이 현재 노드보다 크면 오른쪽으로
        return search(root.right, key);
    }

    // ❺ 중위 순회 (In-order: 정렬된 결과 확인용)
    static void inOrder(Node root, StringBuilder out) {
        if (root != null) {
            inOrder(root.left, out);
            out.append(root.key).append(' ');
            inOrder(root.right, out);
        }
    }

    public static void main(String[] args) {
        Node root = null;

        // 데이터 삽입
        root = insert(root, 50);
        root = insert(root, 30);
        root = insert(root, 20);
        root = insert(root, 40);
        root = insert(root, 70);
        root = insert(root, 60);
        root = insert(root, 80);

        StringBuilder out = new StringBuilder("현재 트리 구성 (중위 순회): ");
        inOrder(root, out);
        System.out.println(out);

        // 데이터 탐색 테스트
        int target = 40;
        Node result = search(root, target);
        if (result != null)
            System.out.println("탐색 결과 : " + result.key + "를 찾았습니다.");
        else
            System.out.println("탐색 결과 : " + target + "가 트리에 없습니다.");
    }
}
