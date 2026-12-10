/*
 * Author : 박경록
 * Topic  : 05 입력과 출력 - scanf와 반환값, 숫자 다음에 한 줄 읽기, printf 서식
 */
/* 비주얼 스튜디오는 scanf를 안전하지 않은 함수로 보고 경고(C4996)를 내는데, 새 프로젝트의 기본 설정(SDL 검사)에서는
 * 이 경고가 오류로 처리되어 컴파일이 멈춥니다. 아래 줄은 그 검사를 끄는 설정으로, gcc나 clang에서는 아무 영향이 없고
 * #include보다 위에 있어야 효과가 있습니다. */
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main(void)
{
    int n;

    /* scanf는 읽는 데 성공한 값의 개수를 돌려줍니다. 입력이 형식에 맞지 않거나 이미 끝났으면 1이 아닌 값이 오므로,
     * 이 값을 확인해 잘못된 입력을 걸러냅니다. 변수 이름 앞의 &는 "이 변수의 주소에 넣어라"라는 뜻입니다(11번 파일). */
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("첫 줄에는 1 이상 100 이하의 정수를 입력해야 합니다.\n");
        return 1;
    }

    int numbers[100];
    long long sum = 0;
    int max = 0;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &numbers[i]) != 1) {
            printf("둘째 줄에 정수 %d개가 필요합니다.\n", n);
            return 1;
        }
        sum += numbers[i];
        if (i == 0 || numbers[i] > max) {
            max = numbers[i];
        }
    }

    /* scanf("%d")는 숫자만 읽고 줄 끝의 줄바꿈 문자는 입력에 그대로 남겨 둡니다. 이 상태에서 fgets로 한 줄을 읽으면
     * 남아 있던 줄바꿈만 읽어 빈 줄이 되어 버립니다. 그래서 그 줄의 나머지 문자를 먼저 버린 뒤 다음 줄을 읽습니다. */
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }

    /* fgets는 공백을 포함한 한 줄을 배열 크기만큼만 읽어서 배열을 넘치게 하지 않습니다.
     * 읽은 줄 끝에 붙어 있는 줄바꿈 문자(윈도우에서는 \r\n)는 strcspn으로 찾아 지웁니다. */
    char line[100];
    if (fgets(line, sizeof(line), stdin) == NULL) {
        line[0] = '\0';
    }
    line[strcspn(line, "\r\n")] = '\0';

    /* %.2f는 소수점 아래 둘째 자리까지 반올림해 출력하고, %5d처럼 숫자를 넣으면 최소 5칸을 차지하도록 오른쪽 정렬합니다. */
    printf("n = %d\n", n);
    printf("입력한 수:");
    for (int i = 0; i < n; i++) {
        printf(" %d", numbers[i]);
    }
    printf("\n");
    printf("합계: %lld, 최댓값: %d, 평균: %.2f\n", sum, max, (double)sum / n);
    printf("오른쪽 정렬: [%5d] [%-5d] (왼쪽 정렬)\n", max, max);
    printf("마지막 줄: %s\n", line);

    return 0;
}

/*
 * Input  :
 *   5
 *   3 1 4 1 5
 *   hello world
 * Output :
 *   n = 5
 *   입력한 수: 3 1 4 1 5
 *   합계: 14, 최댓값: 5, 평균: 2.80
 *   오른쪽 정렬: [    5] [5    ] (왼쪽 정렬)
 *   마지막 줄: hello world
 */
