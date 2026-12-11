// array_tree.c를 Java로 옮긴 코드입니다.
public class ArrayTree {
    // ❶ 트리를 담을 배열 크기와 빈 자리 표시 (인덱스 0은 쓰지 않음)
    static final int MAX_SIZE = 8;
    static final int EMPTY = -1;

    // ❷ 루트 노드의 인덱스를 1로 둘 때의 인덱스 계산
    static int leftChild(int i) { return 2 * i; }
    static int rightChild(int i) { return 2 * i + 1; }
    static int parent(int i) { return i / 2; }

    public static void main(String[] args) {
        // ❸ 트리를 배열에 저장 (노드가 없는 자리는 EMPTY)
        int[] tree = {EMPTY, 4, 13, 7, 2, 9, EMPTY, EMPTY};

        // ❹ 노드마다 부모와 자식 노드를 인덱스 계산으로 찾아 출력
        for (int i = 1; i < MAX_SIZE; i++) {
            if (tree[i] == EMPTY) continue;

            StringBuilder sb = new StringBuilder();
            sb.append("노드 ").append(tree[i]).append("(인덱스 ").append(i).append(")");
            if (i > 1)
                sb.append(" 부모: ").append(tree[parent(i)]);
            if (leftChild(i) < MAX_SIZE && tree[leftChild(i)] != EMPTY)
                sb.append(" 왼쪽 자식: ").append(tree[leftChild(i)]);
            if (rightChild(i) < MAX_SIZE && tree[rightChild(i)] != EMPTY)
                sb.append(" 오른쪽 자식: ").append(tree[rightChild(i)]);
            System.out.println(sb);
        }
    }
}
