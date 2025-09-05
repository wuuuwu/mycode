#include <stdio.h>
#include <string.h>

int main()
{
    char str[10000];
    while (gets(str)!= NULL) {
        char* s = strtok(str, " ");
        while (s!= NULL) {
            puts(s);
            s = strtok(NULL, " ");
        }
        printf("\n"); // 每组测试数据之间用空行隔开
    }
    return 0;
}