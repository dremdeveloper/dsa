/* 20. Valid Parentheses */
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    int n = strlen(s);
    char *stack = malloc(n);    /* 여는 괄호만 쌓으므로 n칸이면 충분합니다. */
    int top = -1;
    bool ok = true;

    for (int i = 0; i < n && ok; i++) {
        char c = s[i];

        if (c == '(' || c == '[' || c == '{') {
            stack[++top] = c;
        } else {
            char open = (c == ')') ? '(' : (c == ']') ? '[' : '{';

            if (top < 0 || stack[top] != open) {
                ok = false;     /* 짝이 없거나 종류가 다릅니다. */
            } else {
                top--;
            }
        }
    }

    if (top >= 0) {
        ok = false;             /* 닫히지 않은 여는 괄호가 남았습니다. */
    }
    free(stack);
    return ok;
}
