#include <stdio.h>

// ❶ 트리를 담을 배열 크기와 빈 자리 표시 (인덱스 0은 쓰지 않음)
#define MAX_SIZE 8
#define EMPTY -1

// ❷ 루트 노드의 인덱스를 1로 둘 때의 인덱스 계산
int leftChild(int i) { return 2 * i; }
int rightChild(int i) { return 2 * i + 1; }
int parent(int i) { return i / 2; }

int main() {
    // ❸ 트리를 배열에 저장 (노드가 없는 자리는 EMPTY)
    int tree[MAX_SIZE] = {EMPTY, 4, 13, 7, 2, 9, EMPTY, EMPTY};

    // ❹ 노드마다 부모와 자식 노드를 인덱스 계산으로 찾아 출력
    for (int i = 1; i < MAX_SIZE; i++) {
        if (tree[i] == EMPTY) continue;

        printf("노드 %d(인덱스 %d)", tree[i], i);
        if (i > 1)
            printf(" 부모: %d", tree[parent(i)]);
        if (leftChild(i) < MAX_SIZE && tree[leftChild(i)] != EMPTY)
            printf(" 왼쪽 자식: %d", tree[leftChild(i)]);
        if (rightChild(i) < MAX_SIZE && tree[rightChild(i)] != EMPTY)
            printf(" 오른쪽 자식: %d", tree[rightChild(i)]);
        printf("\n");
    }

    return 0;
}
