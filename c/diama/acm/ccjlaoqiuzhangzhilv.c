#include <stdio.h>

int main() {
    int n;

    while (scanf("%d", &n)!= EOF) {
        int cards[n];
        int luckValue = 0;
        int chiefValue = 0;

        // 读取每回合抽到的卡牌数字
        for (int i = 0; i < n; i++) {
            scanf("%d", &cards[i]);
        }

        // 模拟每回合的操作
        for (int i = 0; i < n; i++) {
            // 先加上卡牌数字，再减半（如果是正数）
            if (cards[i] > 0) {
                luckValue += cards[i] / 2;
            } else {
                luckValue += cards[i];
            }

            // 如果幸运值为负数，增加酋长值
            if (luckValue < 0) {
                chiefValue++;
            }
        }

        printf("%d\n", chiefValue);
    }

    return 0;
}