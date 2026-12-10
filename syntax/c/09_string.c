/*
 * Author : 박경록
 * Topic  : 09 문자열 - 널 문자로 끝나는 문자 배열, strlen과 sizeof, 복사와 비교, 이어 붙이기, 투 포인터로 뒤집기
 */
#include <stdio.h>
#include <string.h>

/* 양쪽 끝에서 가운데로 두 위치를 좁혀 가며 문자를 맞바꾸면 문자열이 뒤집힙니다. 두 개의 인덱스를 움직이는 이 방식을
 * 투 포인터라고 하며, 회문(앞뒤가 같은 문자열) 검사나 정렬된 배열에서 두 수의 합 찾기에도 씁니다. */
void reverse(char *s)
{
    int left = 0;
    int right = (int)strlen(s) - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

int main(void)
{
    /* C의 문자열은 문자 배열 끝에 '\0'(값이 0인 널 문자)을 붙인 것입니다. "hello"는 다섯 글자지만 '\0'까지 6칸을 차지합니다.
     * strlen은 '\0' 앞까지의 글자 수를 세고, sizeof는 배열 전체의 바이트 수를 알려 줍니다. */
    char word[] = "hello";
    printf("[1] strlen(word) = %zu, sizeof(word) = %zu\n", strlen(word), sizeof(word));
    printf("    word[5]의 값 = %d (널 문자)\n", word[5]);

    /* 문자열은 '\0'을 만날 때까지 한 글자씩 순회합니다. strlen도 이렇게 세므로 O(n)입니다.
     * for (i = 0; i < strlen(s); i++)처럼 조건에 strlen을 넣으면 매 회차마다 처음부터 다시 세어 O(n²)이 될 수 있습니다. */
    printf("\n[2] 한 글자씩: ");
    for (int i = 0; word[i] != '\0'; i++) {
        printf("%c ", word[i]);
    }
    printf("\n");

    /* 문자열은 =로 복사하거나 ==로 내용을 비교할 수 없습니다. copy == word처럼 쓰면 내용이 아니라 두 배열의 시작 주소를
     * 비교하게 되고, 최신 gcc는 이런 코드에 경고를 띄웁니다. 아래에서는 주소 비교라는 것이 드러나도록 &copy[0]으로 적었습니다.
     * 복사할 때 strcpy는 받는 배열의 크기를 확인하지 않아 넘치기 쉬우므로, 크기를 함께 받는 snprintf를 쓰는 편이 안전합니다. */
    char copy[10];
    snprintf(copy, sizeof(copy), "%s", word);
    printf("\n[3] 복사와 비교\n");
    printf("복사한 문자열: %s\n", copy);
    printf("&copy[0] == &word[0] (주소 비교): %s\n", &copy[0] == &word[0] ? "같습니다" : "다릅니다");
    printf("strcmp(copy, word) == 0 (내용 비교): %s\n", strcmp(copy, word) == 0 ? "같습니다" : "다릅니다");

    /* strcmp는 사전 순서로 앞이면 음수, 같으면 0, 뒤면 양수를 돌려줍니다. 17번 파일에서 다루는 비교 함수의 규칙과 같습니다.
     * 음수나 양수의 구체적인 값은 컴파일러마다 다르므로 부호만 확인합니다. */
    printf("\n[4] 사전 순서 비교\n");
    printf("\"apple\"이 \"banana\"보다 앞인가: %s\n", strcmp("apple", "banana") < 0 ? "예" : "아니오");
    printf("\"Zoo\"가 \"apple\"보다 앞인가: %s (대문자 코드 값이 더 작습니다)\n", strcmp("Zoo", "apple") < 0 ? "예" : "아니오");

    /* 여러 문자열을 이어 붙일 때도 snprintf가 받는 배열의 크기를 넘지 않게 해 줍니다. */
    char sentence[32];
    snprintf(sentence, sizeof(sentence), "%s %s", "data", "structure");
    printf("\n[5] 이어 붙이기: %s (길이 %zu)\n", sentence, strlen(sentence));

    reverse(sentence);
    printf("\n[6] 투 포인터로 뒤집기: %s\n", sentence);

    /* char *p = "hello"처럼 문자열 상수를 가리키는 포인터로는 글자를 바꾸면 안 됩니다. 상수는 읽기 전용 영역에 있어서
     * 바꾸려 하면 프로그램이 죽을 수 있습니다. 바꿀 문자열은 char word[] = "hello"처럼 배열로 만듭니다. */
    return 0;
}

/*
 * Input  : 없음 (코드 안의 문자열 "hello", "apple", "banana", "Zoo"를 사용합니다)
 * Output :
 *   [1] strlen(word) = 5, sizeof(word) = 6
 *       word[5]의 값 = 0 (널 문자)
 *
 *   [2] 한 글자씩: h e l l o
 *
 *   [3] 복사와 비교
 *   복사한 문자열: hello
 *   &copy[0] == &word[0] (주소 비교): 다릅니다
 *   strcmp(copy, word) == 0 (내용 비교): 같습니다
 *
 *   [4] 사전 순서 비교
 *   "apple"이 "banana"보다 앞인가: 예
 *   "Zoo"가 "apple"보다 앞인가: 예 (대문자 코드 값이 더 작습니다)
 *
 *   [5] 이어 붙이기: data structure (길이 14)
 *
 *   [6] 투 포인터로 뒤집기: erutcurts atad
 */
