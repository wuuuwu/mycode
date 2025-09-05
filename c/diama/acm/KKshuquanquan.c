#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 1000000

int main() {
    int n;
    char num_str[MAX_LENGTH];

    // 读取数字的位数
    scanf("%d", &n);

    // 读取n位数字
    scanf("%s", num_str);

    int circle_count = 0;

    // 遍历数字字符串，统计圈圈个数
    for (int i = 0; i < strlen(num_str); i++) {
        if (num_str[i] == '0' || num_str[i] == '6' || num_str[i] == '9') {
            circle_count++;
        } else if (num_str[i] == '8') {
            circle_count += 2;
        }
    }

    // 输出圈圈个数
    printf("%d\n", circle_count);

    return 0;
}