#include <stdio.h>
#include <string.h>

// 将长度字符串转换为以米为单位的数值
double convertToMeters(char *length) {
    double value;
    char unit[3];

    // 提取数值部分
    sscanf(length, "%lf", &value);

    // 提取单位部分
    sscanf(length, "%*f%2s", unit);

    if (strcmp(unit, "km") == 0) {
        value *= 1000;
    } else if (strcmp(unit, "dm") == 0) {
        value /= 10;
    } else if (strcmp(unit, "cm") == 0) {
        value /= 100;
    } else if (strcmp(unit, "mm") == 0) {
        value /= 1000;
    }

    return value;
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n;
        scanf("%d", &n);

        double totalLength = 0;
        char lengthStr[10];

        for (int i = 0; i < n; i++) {
            scanf("%s", lengthStr);
            totalLength += convertToMeters(lengthStr);
        }

        printf("%.3lfm\n", totalLength);
    }

    return 0;
}