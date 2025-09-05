#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 1000

// 函数用于删除字符串中双引号内的内容
void removeDialogueContent(char *str) {
    int len = strlen(str);
    int i = 0, j = 0;

    while (i < len) {
        if (str[i] == '"') {  //如果遇到双引号，跳过双引号内的内容
            str[j] = str[i];
            i++;
            while (i < len && str[i]!= '"') {  //
                i++;
            }
            j += 1;
            str[j] = str[i];  //将双引号后面的字符复制到新的字符串中，即删除了双引号内的内容
            i++;
            j += 1;
            
            
        } else {      //如果不是双引号，直接复制到新的字符串中
            str[j] = str[i];
            i++;
            j++;
        }
    }

    str[j] = '\0';
}

int main() {
    char line[MAX_LENGTH];

    while (fgets(line, MAX_LENGTH, stdin)!= NULL) {
        // 去除换行符
        line[strcspn(line, "\n")] = '\0';

        removeDialogueContent(line);

        printf("%s\n", line);
    }

    return 0;
}