/*
 * Author : 박경록
 * Topic  : 04 반복문 - for, while, do-while, break와 continue, 반복 횟수로 시간 복잡도 세기
 */
#include <stdio.h>

int main(void)
{
    /* for (시작; 조건; 증가)는 조건이 참인 동안 반복합니다. i < 5는 0부터 4까지 5번 돌고,
     * i <= 5로 쓰면 6번 돌아 배열 범위를 하나 넘깁니다. 반복 횟수가 헷갈리면 마지막 값을 하나 넣어 보고 확인합니다. */
    printf("[1] for: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    printf("    거꾸로: ");
    for (int i = 4; i >= 0; i--) {
        printf("%d ", i);
    }
    printf("\n");

    /* while은 반복 횟수를 미리 모를 때 씁니다. n을 1이 될 때까지 2로 나누면 약 log2(n)번 돕니다.
     * 이진 탐색이 원소가 100만 개여도 20번 남짓 만에 끝나는 이유가 이 반복 횟수입니다. */
    int n = 1000000;
    int steps = 0;
    while (n > 1) {
        n /= 2;
        steps++;
    }
    printf("\n[2] while: 1000000을 2로 계속 나누면 %d번 만에 1이 됩니다\n", steps);

    /* do-while은 조건을 나중에 검사하므로 조건이 처음부터 거짓이어도 한 번은 실행합니다. */
    int k = 10;
    printf("\n[3] do-while: ");
    do {
        printf("k = %d ", k);
        k++;
    } while (k < 5);
    printf("(조건이 거짓이어도 한 번 실행)\n");

    /* break는 반복을 즉시 끝내고, continue는 이번 회차의 남은 부분을 건너뛰고 다음 회차로 넘어갑니다.
     * 배열에서 값을 찾는 선형 탐색은 찾는 순간 break로 멈춥니다. */
    int arr[] = {4, 8, 15, 16, 23, 42};
    int size = 6;
    int target = 16;
    int found = -1;
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            found = i;
            break;
        }
    }
    printf("\n[4] break: 찾는 값 %d, 위치 %d번 인덱스\n", target, found);

    printf("    continue로 홀수만 건너뛰기: ");
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) {
            continue;
        }
        printf("%d ", arr[i]);
    }
    printf("\n");

    /* 반복문을 겹치면 반복 횟수가 곱해집니다. 원소 n개에서 서로 다른 두 원소의 쌍 (i, j), i < j를 모두 보면
     * n(n-1)/2번 돌고, n이 10배가 되면 반복은 약 100배가 됩니다. 이것이 O(n²)입니다. */
    printf("\n[5] 이중 반복문의 반복 횟수\n");
    int sizes[] = {10, 100, 1000};
    for (int s = 0; s < 3; s++) {
        long long count = 0;
        for (int i = 0; i < sizes[s]; i++) {
            for (int j = i + 1; j < sizes[s]; j++) {
                count++;
            }
        }
        printf("n = %4d: %lld번\n", sizes[s], count);
    }

    return 0;
}

/*
 * Input  : 없음 (코드 안에 정해 둔 값을 사용합니다)
 * Output :
 *   [1] for: 0 1 2 3 4
 *       거꾸로: 4 3 2 1 0
 *
 *   [2] while: 1000000을 2로 계속 나누면 19번 만에 1이 됩니다
 *
 *   [3] do-while: k = 10 (조건이 거짓이어도 한 번 실행)
 *
 *   [4] break: 찾는 값 16, 위치 3번 인덱스
 *       continue로 홀수만 건너뛰기: 4 8 16 42
 *
 *   [5] 이중 반복문의 반복 횟수
 *   n =   10: 45번
 *   n =  100: 4950번
 *   n = 1000: 499500번
 */
