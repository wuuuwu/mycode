#include <stdio.h>
#include <ctype.h>
#include <string.h>

void transformPassword(char *password) {
    int len = strlen(password);

    for (int i = 0; i < len; i++) {
        if (islower(password[i])) {
            if (password[i] >= 'a' && password[i] <= 'c') {
                password[i] = '2';
            } else if (password[i] >= 'd' && password[i] <= 'f') {
                password[i] = '3';
            } else if (password[i] >= 'g' && password[i] <= 'i') {
                password[i] = '4';
            } else if (password[i] >= 'j' && password[i] <= 'l') {
                password[i] = '5';
            } else if (password[i] >= 'm' && password[i] <= 'o') {
                password[i] = '6';
            } else if (password[i] >= 'p' && password[i] <= 's') {
                password[i] = '7';
            }  else if (password[i] >= 's' && password[i] <= 't') {
                password[i] = '8';
            } else if (password[i] >= 't' && password[i] <= 'v') {
                password[i] = '8';
            } else if (password[i] >= 'w' && password[i] <= 'z') {
                password[i] = '9';
            } 
        } else if (isupper(password[i])) {
            password[i] = tolower(password[i]);
            password[i] = (password[i] - 'a' + 1) % 26 + 'a';
        }
    }

    printf("%s\n", password);
}

int main() {
    char password[101];

    // 循环读取输入直到文件结尾（在控制台输入时可通过Ctrl+Z（Windows）或Ctrl+D（Linux、Mac）结束输入）
    while (scanf("%s", password)!= EOF) {
        transformPassword(password);
    }

    return 0;
}