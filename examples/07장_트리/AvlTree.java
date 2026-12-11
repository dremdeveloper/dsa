// avl_tree.c를 Java로 옮긴 코드입니다. 포인터 대신 참조를 쓰고, 해제는 가비지 컬렉터가 맡습니다.
public class AvlTree {
    // ❶ 노드 정의
    static class Node {
        int key;
        Node left;
        Node right;
        int height;
    }

    // ❷ 노드의 높이 반환 (빈 트리의 높이는 -1)
    static int getHeight(Node n) {
        if (n == null) return -1;
        return n.height;
    }

    // ❸ 새 노드를 생성
    static Node createNode(int key) {
        Node node = new Node();
        node.key = key;
        node.height = 0;
        return node;
    }

    // ❹ 오른쪽으로 회전
    static Node rightRotate(Node parent) {
        Node child = parent.left;
        Node childRight = child.right;

        child.right = parent;
        parent.left = childRight;

        parent.height = 1 + Math.max(getHeight(parent.left), getHeight(parent.right));
        child.height = 1 + Math.max(getHeight(child.left), getHeight(child.right));

        return child;
    }

    // ❺ 왼쪽으로 회전
    static Node leftRotate(Node parent) {
        Node child = parent.right;
        Node childLeft = child.left;

        // 회전 수행
        child.left = parent;
        parent.right = childLeft;

        // 높이 갱신 : 아래로 내려간 parent를 먼저, 그 위에 child를 나중에
        parent.height = 1 + Math.max(getHeight(parent.left), getHeight(parent.right));
        child.height = 1 + Math.max(getHeight(child.left), getHeight(child.right));

        return child;
    }

    // ❻ 노드의 균형 인수 반환
    static int getBalance(Node n) {
        if (n == null) return 0;
        return getHeight(n.left) - getHeight(n.right);
    }

    // ❼ 노드 삽입
    static Node insert(Node node, int key) {
        if (node == null)
            return createNode(key);

        // ❽ 적절한 위치에 노드 삽입
        if (key < node.key)
            node.left = insert(node.left, key);
        else if (key > node.key)
            node.right = insert(node.right, key);
        else
            return node;

        // ❾ 노드의 높이 갱신
        node.height = 1 + Math.max(getHeight(node.left), getHeight(node.right));

        // 균형 인수 체크
        int balance = getBalance(node);

        // ❿ 불균형 처리
        // LL Case
        if (balance > 1 && key < node.left.key)
            return rightRotate(node);

        // RR Case
        if (balance < -1 && key > node.right.key)
            return leftRotate(node);

        // LR Case(LL Case로 만든 후 균형을 맞춥니다)
        if (balance > 1 && key > node.left.key) {
            node.left = leftRotate(node.left);
            return rightRotate(node);
        }

        // RL Case(RR Case로 만든 후 균형을 맞춥니다)
        if (balance < -1 && key < node.right.key) {
            node.right = rightRotate(node.right);
            return leftRotate(node);
        }

        return node;
    }

    // 전위 순회(출력을 위한 코드)
    static void preOrder(Node root, StringBuilder out) {
        if (root != null) {
            out.append(root.key).append(' ');
            preOrder(root.left, out);
            preOrder(root.right, out);
        }
    }

    public static void main(String[] args) {
        Node root = null;

        // 10, 20, 30, 40, 50 순서로 삽입
        root = insert(root, 10);
        root = insert(root, 20);
        root = insert(root, 30);
        root = insert(root, 40);
        root = insert(root, 50);

        StringBuilder out = new StringBuilder("전위 순회 결과 : \n");
        preOrder(root, out);
        System.out.print(out);      // C 원본처럼 마지막에 줄바꿈 없이 끝납니다.
    }
}
