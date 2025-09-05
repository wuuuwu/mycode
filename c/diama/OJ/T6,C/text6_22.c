#include <stdio.h>
#include <string.h>

#define true 1
#define false 0

#define MAX_LENGTH (1 << 5)

// 进行删除操作并返回新字符串长度
int performOperation(char *str, int length) {
    int i = 0, j = 0;

    while (i < length) {
        if (i + 1 < length && ((str[i] == '0' && str[i + 1] == '1') || (str[i] == '1' && str[i + 1] == '0'))) {
            i += 2;
        } else {
            str[j] = str[i];
            i++;
            j++;
        }
    }

    return j;
}

int main() {
    int n;
    char str[MAX_LENGTH];

    scanf("%d", &n);
    scanf("%s", str);

    int currentLength = strlen(str);

    while (true) {
        int newLength = performOperation(str, currentLength);
        if (newLength == currentLength) {
            break;
        }
        currentLength = newLength;
    }

    printf("%d\n", currentLength);

    return 0;
}