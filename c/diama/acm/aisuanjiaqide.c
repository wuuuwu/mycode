#include <stdio.h>

// 蔡勒公式计算星期几
int get_weekday(int y, int m, int d) {
    if (m < 3) {
        y--;
        m += 12;
    }

    int c = y / 100;
    y %= 100;

    int weekday = (c / 4 - 2 * c + y + y / 4 + 13 * (m + 1) / 5 + d - 1) % 7;

    if (weekday < 0) {
        weekday += 7;
    }

    return weekday;
}

int main() {
    int y, m, d;

    // 循环读取输入，直到文件末尾（在控制台输入时可通过Ctrl+Z（Windows）或Ctrl+D（Linux、Mac）结束输入）
    while (scanf("%d %d %d", &y, &m, &d)!= EOF) {
        int weekday = get_weekday(y, m, d);

        switch (weekday) {
            case 0:
                printf("Sunday\n");
                break;
            case 1:
                printf("Monday\n");
                break;
            case 2:
                printf("Tuesday\n");
                break;
            case 3:
                printf("Wednesday\n");
                break;
            case 4:
                printf("Thursday\n");
                break;
            case 5:
                printf("Friday\n");
                break;
            case 6:
                printf("Saturday\n");
                break;
        }
    }

    return 0;
}