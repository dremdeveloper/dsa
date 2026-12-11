// tree_traversal.c를 Java로 옮긴 코드입니다.
public class TreeTraversal {
    // ❶ 트리의 유효 데이터 개수 정의
    static final int TREE_SIZE = 7;

    // ❷ 실제 데이터만 포함된 배열 (인덱스 0은 미사용)
    static int[] tree = {0, 50, 30, 70, 20, 40, 60, 80};

    static StringBuilder out = new StringBuilder();

    // ❸ 전위 순회 (Root, Left, Right 순서)
    static void preOrder(int index) {
        // 인덱스가 정의된 트리 크기를 벗어나면 종료
        if (index > TREE_SIZE || tree[index] == 0) return;

        out.append(tree[index]).append(' ');    // Root
        preOrder(index * 2);                    // Left
        preOrder(index * 2 + 1);                // Right
    }

    // ❹ 중위 순회 (Left, Root, Right 순서)
    static void inOrder(int index) {
        if (index > TREE_SIZE || tree[index] == 0) return;

        inOrder(index * 2);                     // Left
        out.append(tree[index]).append(' ');    // Root
        inOrder(index * 2 + 1);                 // Right
    }

    // ❺ 후위 순회 (Left, Right, Root 순서)
    static void postOrder(int index) {
        if (index > TREE_SIZE || tree[index] == 0) return;

        postOrder(index * 2);                   // Left
        postOrder(index * 2 + 1);               // Right
        out.append(tree[index]).append(' ');    // Root
    }

    public static void main(String[] args) {
        out.append("전위 순회: ");
        preOrder(1);
        out.append('\n');
        // 50 30 20 40 70 60 80

        out.append("중위 순회: ");
        inOrder(1);
        out.append('\n');
        // 20 30 40 50 60 70 80

        out.append("후위 순회: ");
        postOrder(1);
        out.append('\n');
        // 20 40 30 60 80 70 50

        System.out.print(out);
    }
}
