#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 100
#define MAX_ROWS 1000

// 结构体用于存储密码和对应的字符串
typedef struct {
    int password;
    char meaning[MAX_LENGTH];
} PasswordDict;

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    PasswordDict dict[MAX_LENGTH];

    // 读取密码本信息
    for (int i = 0; i < n; i++) {
        scanf("%d %s", &dict[i].password, dict[i].meaning);
    }

    // 用于存储要输出的内容的二维数组
    char output[MAX_ROWS][MAX_LENGTH];

    int password;
    int rowIndex = 0;
    // 读取小纸片上的密码并存储对应的意思到二维数组
    for (int i = 0; i < m; i++) {
        scanf("%d", &password);

        for (int j = 0; j < n; j++) {
            if (dict[j].password == password) {
                strcpy(output[rowIndex], dict[j].meaning);
                rowIndex++;
                break;
            }
        }
    }

    // 输出二维数组中的内容
    for (int i = 0; i < rowIndex; i++) {
        printf("%s", output[i]);
        if (i < rowIndex - 1) {
            printf(" ");
        }
    }

    return 0;
}