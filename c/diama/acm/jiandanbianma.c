#include <stdio.h>
#include <string.h>

// 对输入字符串进行编码转换
void encodeString(char *inputStr) {
    int len = strlen(inputStr);
    for (int i = 0; i < len; i++) {
        if (inputStr[i] == 'A' || inputStr[i] == 'W' || inputStr[i] == 'F') {
            inputStr[i] = 'I';
        } else if (inputStr[i] == 'C') {
            inputStr[i] = 'L';
        } else if (inputStr[i] == 'M') {
            inputStr[i] = 'o';
        } else if (inputStr[i] == 'S') {
            inputStr[i] = 'v';
        } else if (inputStr[i] == 'D' || inputStr[i] == 'P' || inputStr[i] == 'G' || inputStr[i] == 'B') {
            inputStr[i] = 'e';
        } else if (inputStr[i] == 'L') {
            inputStr[i] = 'Y';
        } else if (inputStr[i] == 'X') {
            inputStr[i] = 'u';
        }
    }
}

int main() {
    char inputString[1000];

    while (1) {
        // 读取输入字符串，包括空格
        scanf("%[^\n]", inputString);
        getchar(); // 读取换行符，避免下次读取受影响

        if (strcmp(inputString, "END") == 0) {
            break;
        }

        // 对输入字符串进行编码转换
        encodeString(inputString);

        // 输出编码后的字符串
        printf("%s\n", inputString);

        // 清空输入字符串数组，为下一次输入做准备
        memset(inputString, 0, sizeof(inputString));
    }

    return 0;
}