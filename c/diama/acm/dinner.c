#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 100  // 假设物品名称最长为100个字符

// 判断是否为餐具的函数
int isTableware(char *item) {
    // 这里按照提示只列举指定的几种餐具名称
    char *tablewareList[] = {"bowl", "knife", "fork", "chopsticks"};
    int numTableware = sizeof(tablewareList) / sizeof(tablewareList[0]);

    for (int i = 0; i < numTableware; i++) {
        if (strcmp(item, tablewareList[i]) == 0) {
            return 1;
        }
    }

    return 0;
}

int main() {
    int n;
    char item[MAX_LENGTH];

    while (scanf("%d", &n)!= EOF) {
        for (int i = 0; i < n; i++) {
            scanf("%s", item);

            if (isTableware(item)) {
                printf("%s ", item);
            }
        }

        printf("\n");
    }

    return 0;
}