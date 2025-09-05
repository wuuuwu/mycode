#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 200

int isPalindrome(char *str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        if (str[i]!= str[len - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

int main() {
    char input_str[MAX_LENGTH];

    while (scanf("%s", input_str)!= EOF) {
        char a[MAX_LENGTH] = "";
        strcpy(a, input_str);

        char x = a[0];
        char y = a[strlen(a) - 1];

        // 把首位字符x加入到a字符串的末尾
        int len_a = strlen(a);
        a[len_a] = x;
        a[len_a + 1] = '\0';

        if (isPalindrome(a)) {
            printf("zz happy!\n");
        } else {
            // 把字符串a复原到第一步结束时的状态
            strcpy(a, input_str);

            // 在a字符串整体向后挪一位，在首位加入字符y
            for (int i = strlen(a); i > 0; i--) {
                a[i] = a[i - 1];
            }
            a[0] = y;

            if (isPalindrome(a)) {
                printf("zz happy!\n");
            } else {
                printf("zz cry\n");
            }
        }
    }

    return 0;
}