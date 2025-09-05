#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    int yunda = 0, yuantong = 0, ems = 0, best = 0, shunfeng = 0, shentong = 0, zhongtong = 0, other = 0;

    int results[8];  // 用于存储每家快递公司的快递个数
    results[0] = yunda;
    results[1] = yuantong;
    results[2] = ems;
    results[3] = best;
    results[4] = shunfeng;
    results[5] = shentong;
    results[6] = zhongtong;
    results[7] = other;

    for (int i = 0; i < n; i++) {
        char code[10];
        scanf("%s", code);

        // 提取货架数字A
        int A = 0;
        int j = 0;
        while (code[j]!= '-') {
            A = A * 10 + (code[j] - '0');
            j++;
        }

        // 根据A的值判断所属快递公司并计数
        if (1 <= A && A <= 25) {
            results[0]++;
        } else if (26 <= A && A <= 55) {
            results[1]++;
        } else if (56 <= A && A <= 69) {
            results[2]++;
        } else if (70 <= A && A <= 103) {
            results[3]++;
        } else if (104 <= A && A <= 125) {
            results[4]++;
        } else if (200 <= A && A <= 230) {
            results[5]++;
        } else if (231 <= A && A <= 250) {
            results[6]++;
        } else {
            results[7]++;
        }
    }

    // 输出结果
    for (int i = 0; i < 8; i++) {
        printf("%d ", results[i]);
    }
    printf("\n");

    return 0;
}