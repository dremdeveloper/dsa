/*
 * Author : 박경록
 * Topic  : 13 구조체와 클래스 - 구조체 정의, typedef, 멤버 접근, 자기 참조 구조체
 */
#include <stdio.h>
#include <string.h>

/* 구조체는 서로 다른 자료형의 값을 하나로 묶은 자료형입니다.
 * typedef를 쓰면 struct Student 대신 Student라고만 써도 됩니다. */
typedef struct Student {
    char name[20];
    int score;
} Student;

/* 자기 자신과 같은 구조체를 가리키는 포인터를 멤버로 가진 구조체를 자기 참조 구조체라고 합니다.
 * 연결 리스트와 트리의 노드가 모두 이 모양입니다. 구조체 정의가 끝나기 전에는 Node라는 이름이
 * 아직 없기 때문에 안쪽에서는 struct Node *next로 써야 합니다. */
typedef struct Node {
    int data;
    struct Node *next;
} Node;

/* 구조체를 값으로 넘기면 멤버 전체가 복사됩니다. 크기가 큰 구조체는 포인터로 넘기는 편이 빠르고,
 * 함수 안에서 바꾸지 않을 거라면 const를 붙여 실수로 고치는 것을 막습니다.
 * 포인터로 멤버에 접근할 때는 (*s).score와 같은 뜻인 s->score를 씁니다. */
void print_student(const Student *s)
{
    printf("%s: %d점\n", s->name, s->score);
}

int main(void)
{
    Student a;
    strcpy(a.name, "Kim");
    a.score = 90;

    printf("[1] 멤버 접근\n");
    print_student(&a);

    /* 구조체끼리 대입하면 멤버가 통째로 복사되므로, b를 바꿔도 a는 그대로입니다.
     * 파이썬과 자바에서 객체를 대입하면 같은 객체를 함께 가리키게 되는 것과 다른 점입니다. */
    Student b = a;
    b.score = 0;
    printf("\n[2] 구조체를 대입하면 멤버가 복사됩니다\n");
    print_student(&a);
    print_student(&b);

    /* 노드 세 개를 next로 이어 10, 20, 30 순서의 연결 리스트를 만듭니다.
     * 여기서는 이해를 돕기 위해 노드를 지역 변수로 만들었지만, 실제 연결 리스트는 노드를 malloc으로 만듭니다.
     * 지역 변수는 함수가 끝나면 사라지기 때문입니다(14번 파일 참고). */
    Node n3 = {30, NULL};
    Node n2 = {20, &n3};
    Node n1 = {10, &n2};

    printf("\n[3] 노드 연결과 순회\n");
    for (Node *cur = &n1; cur != NULL; cur = cur->next) {
        if (cur->next != NULL) {
            printf("data = %d, next가 가리키는 노드의 data = %d\n", cur->data, cur->next->data);
        } else {
            printf("data = %d, next = NULL (마지막 노드)\n", cur->data);
        }
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안의 학생 Kim 90점과 노드 10, 20, 30을 사용합니다)
 * Output :
 *   [1] 멤버 접근
 *   Kim: 90점
 *
 *   [2] 구조체를 대입하면 멤버가 복사됩니다
 *   Kim: 90점
 *   Kim: 0점
 *
 *   [3] 노드 연결과 순회
 *   data = 10, next가 가리키는 노드의 data = 20
 *   data = 20, next가 가리키는 노드의 data = 30
 *   data = 30, next = NULL (마지막 노드)
 */
