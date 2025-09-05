#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 函数用于将一个字符转换为对应的Soundex编码数字
char soundexChar(char c) {
    switch (c) {
        case 'B':
        case 'F':
        case 'P':
        case 'V':
            return '1';
        case 'C':
        case 'G':
        case 'J':
        case 'K':
        case 'Q':
        case 'S':
        case 'X':
        case 'Z':
            return '2';
        case 'D':
        case 'T':
            return '3';
        case 'L':
            return '4';
        case 'M':
        case 'N':
            return '5';
        case 'R':
            return '6';
        default:
            return '\0';
    }
}

// 函数用于计算给定单词的Soundex编码
void soundex(const char *word, char *result) {
    int len = strlen(word);
    // 将单词的首字母复制到结果中
    result[0] = word[0];

    int j = 1;
    char prevCode = '\0';
    for (int i = 1; i < len; i++) {
        char code = soundexChar(word[i]);
        if (code!= '\0' && code!= prevCode) {
            result[j] = code;
            j++;
            prevCode = code;
        }
    }

    // 如果结果长度小于4，用0填充
    while (j < 4) {
        result[j] = '0';
        j++;
    }

    // 添加字符串结束符
    result[4] = '\0';
}

int main() {
    char word[20];
    char soundexCode[5];

    while (scanf("%s", word)!= EOF) {
        soundex(word, soundexCode);
        printf("%s\n", soundexCode);
    }

    return 0;
}