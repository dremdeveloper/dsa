/*
 * Author : 박경록
 * Topic  : 03 조건문 - if와 else if, switch와 break, 삼항 연산자, 0이 아닌 값은 참
 */
#include <stdio.h>

/* if, else if, else는 위에서부터 차례로 조건을 검사하고 처음으로 참인 곳 하나만 실행합니다.
 * 그래서 범위를 나눌 때 큰 값부터 검사하면 score >= 80 && score < 90처럼 양쪽 끝을 모두 적지 않아도 됩니다. */
const char *grade_of(int score)
{
    if (score >= 90) {
        return "A";
    } else if (score >= 80) {
        return "B";
    } else if (score >= 70) {
        return "C";
    }
    return "F";
}

int main(void)
{
    /* 아래의 for 문은 같은 일을 정해진 횟수만큼 반복하는 문법으로, 04번 파일에서 자세히 다룹니다. */
    int scores[] = {95, 83, 70, 42};
    printf("[1] if와 else if\n");
    for (int i = 0; i < 4; i++) {
        printf("%d점: %s\n", scores[i], grade_of(scores[i]));
    }

    /* switch는 값이 일치하는 case로 바로 이동합니다. case 끝에 break가 없으면 아래 case까지 이어서 실행되므로
     * break를 빠뜨리지 않도록 주의합니다. 명령 문자를 받아 어떤 연산을 할지 고르는 코드에 자주 씁니다.
     * 'P'는 넣기, 'O'는 꺼내기로 정하고, 크기가 2인 스택이 가득 찼거나 비었을 때를 조건문으로 막아 봅니다. */
    const char *commands = "PPPOOOX";
    int size = 0;
    int capacity = 2;
    printf("\n[2] switch로 명령 처리하기 (스택 크기 2)\n");
    for (int i = 0; commands[i] != '\0'; i++) {
        switch (commands[i]) {
        case 'P':
            if (size == capacity) {
                printf("P: 가득 차서 넣지 못했습니다\n");
            } else {
                size++;
                printf("P: 넣었습니다 (원소 %d개)\n", size);
            }
            break;
        case 'O':
            if (size == 0) {
                printf("O: 비어 있어서 꺼내지 못했습니다\n");
            } else {
                size--;
                printf("O: 꺼냈습니다 (원소 %d개)\n", size);
            }
            break;
        default:
            printf("%c: 알 수 없는 명령입니다\n", commands[i]);
        }
    }

    /* 조건 ? 참일 때 값 : 거짓일 때 값 형태의 삼항 연산자는 둘 중 하나를 고르는 짧은 조건을 한 줄로 씁니다. */
    int a = 7, b = 12;
    int bigger = (a > b) ? a : b;
    printf("\n[3] 삼항 연산자: %d, %d 중 큰 값은 %d\n", a, b, bigger);

    /* C는 0을 거짓, 0이 아닌 값을 모두 참으로 봅니다. if (x = 0)처럼 ==를 =로 잘못 쓰면 x에 0이 대입되고
     * 조건은 항상 거짓이 됩니다. -Wall을 붙여 컴파일하면 이런 줄에 경고를 띄워 줍니다. */
    int remain = 3;
    printf("\n[4] 0이 아닌 값은 참\n");
    if (remain) {
        printf("remain = %d이므로 참입니다\n", remain);
    }
    remain = 0;
    if (!remain) {
        printf("remain = 0이므로 !remain이 참입니다\n");
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 점수와 명령 문자열 "PPPOOOX"를 사용합니다)
 * Output :
 *   [1] if와 else if
 *   95점: A
 *   83점: B
 *   70점: C
 *   42점: F
 *
 *   [2] switch로 명령 처리하기 (스택 크기 2)
 *   P: 넣었습니다 (원소 1개)
 *   P: 넣었습니다 (원소 2개)
 *   P: 가득 차서 넣지 못했습니다
 *   O: 꺼냈습니다 (원소 1개)
 *   O: 꺼냈습니다 (원소 0개)
 *   O: 비어 있어서 꺼내지 못했습니다
 *   X: 알 수 없는 명령입니다
 *
 *   [3] 삼항 연산자: 7, 12 중 큰 값은 12
 *
 *   [4] 0이 아닌 값은 참
 *   remain = 3이므로 참입니다
 *   remain = 0이므로 !remain이 참입니다
 */
