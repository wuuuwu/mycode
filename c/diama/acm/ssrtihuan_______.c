#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_LENGTH 100

void replaceSubstrings(char *str) {
    int len = strlen(str);
    char newStr[MAX_LENGTH];
    int newIndex = 0;

    for (int i = 0; i < len; i++) {
        if (i + 2 < len && (tolower(str[i]) =='s' && tolower(str[i + 1]) =='s' && tolower(str[i + 2]) == 'r')) {
            // 替换ssr为***
            strcpy(newStr + newIndex, "***");
            newIndex += 3;
            i += 2;
        } else if (i + 5 < len && (tolower(str[i]) == 'a' && tolower(str[i + 1]) == 'f' && tolower(str[i + 2]) == 'r' &&
                                   tolower(str[i + 3]) == 'i' && tolower(str[i + 4]) == 'c' && tolower(str[i + 5]) == 'a')) {
            // 替换Africa为AFRICA
            strcpy(newStr + newIndex, "AFRICA");
            newIndex += 6;
            i += 5;
        } else {
            newStr[newIndex] = str[i];
            newIndex++;
        }
    }
    newStr[newIndex] = '\0';
    strcpy(str, newStr);
}

int main() {
    int T;
    scanf("%d", &T);

    getchar(); // 读取换行符，避免影响下一次输入

    while (T--) {
        char str[MAX_LENGTH];
        fgets(str, MAX_LENGTH, stdin);

        // 去除换行符
        int len = strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
        }

        replaceSubstrings(str);

        printf("%s\n", str);
    }

    return 0;
}