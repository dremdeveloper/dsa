/*
 * Author : 박경록
 * Topic  : 17 비교 함수와 정렬 - 함수 포인터, qsort, 비교 함수 작성 규칙
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

/* 함수도 메모리에 주소가 있고, 그 주소를 저장하는 변수를 함수 포인터라고 합니다.
 * int (*op)(int, int)는 "int 두 개를 받아 int를 돌려주는 함수의 주소"를 저장합니다. */
int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

/* qsort는 원소의 자료형을 모르기 때문에 비교 방법을 함수 포인터로 받습니다.
 * 비교 함수는 a가 앞에 와야 하면 음수, b가 앞에 와야 하면 양수, 같으면 0을 돌려줍니다. */
int compare_asc(const void *a, const void *b)
{
    int x = *(const int *)a;
    int y = *(const int *)b;

    /* return x - y;로 짧게 쓰는 코드가 많지만, x가 큰 양수이고 y가 큰 음수이면 뺄셈 결과가
     * int 범위를 넘어 부호가 뒤집힐 수 있습니다. 비교 연산으로 -1, 0, 1을 만드는 편이 안전합니다. */
    return (x > y) - (x < y);
}

typedef struct {
    char name[20];
    int score;
} Student;

/* 점수가 높은 순서로 정렬하고, 점수가 같으면 이름의 사전 순서로 정렬합니다. */
int compare_student(const void *a, const void *b)
{
    const Student *s1 = a;
    const Student *s2 = b;
    if (s1->score != s2->score) {
        return (s2->score > s1->score) - (s2->score < s1->score);
    }
    return strcmp(s1->name, s2->name);
}

int main(void)
{
    int (*op)(int, int) = add;
    printf("[1] 함수 포인터: op(3, 4) = %d\n", op(3, 4));
    op = multiply;
    printf("    op를 multiply로 바꾼 뒤 op(3, 4) = %d\n", op(3, 4));

    int numbers[] = {5, INT_MIN, 3, INT_MAX, -1};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    qsort(numbers, n, sizeof(int), compare_asc);
    printf("\n[2] 오름차순 정렬: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");

    Student students[] = {
        {"Park", 85}, {"Kim", 92}, {"Lee", 85}, {"Choi", 70}
    };
    int m = sizeof(students) / sizeof(students[0]);
    qsort(students, m, sizeof(Student), compare_student);
    printf("\n[3] 점수 내림차순, 같으면 이름 오름차순\n");
    for (int i = 0; i < m; i++) {
        printf("%s %d\n", students[i].name, students[i].score);
    }

    return 0;
}

/*
 * Input  : 없음 (정수 {5, INT_MIN, 3, INT_MAX, -1}과 학생 4명의 이름, 점수를 정렬합니다)
 * Output :
 *   [1] 함수 포인터: op(3, 4) = 7
 *       op를 multiply로 바꾼 뒤 op(3, 4) = 12
 *
 *   [2] 오름차순 정렬: -2147483648 -1 3 5 2147483647
 *
 *   [3] 점수 내림차순, 같으면 이름 오름차순
 *   Kim 92
 *   Lee 85
 *   Park 85
 *   Choi 70
 */
