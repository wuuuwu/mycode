#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// 比较两个大整数的每一位并相减取绝对值
void subtractAB(char *a, char *b) {
    int len = strlen(a);
    char result[len + 1];
    result[len] = '\0';

    for (int i = 0; i < len; i++) {
        int diff = abs(a[i] - b[i]);
        result[i] = diff + '0';
    }

    // 去除前导0
    int i = 0;
    while (result[i] == '0' && i < len - 1) {
        i++;
    }

    if (i > 0) {
        memmove(result, result + i, len - i + 1);
    }

    if (strlen(result) == 0) {
        printf("0");
    } else {
        printf("%s", result);
    }

    printf("\n");
}

int main() {
    int t;
    scanf("%d", &t);

    char a[101];
    char b[101];

    for (int i = 0; i < t; i++) {
        scanf("%s %s", a, b);
        subtractAB(a, b);
    }

    return 0;
}