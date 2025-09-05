#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int modules[7];
        for (int i = 0; i < 7; i++) {
            scanf("%d", &modules[i]);
        }

        int totalScore = 0;
        for (int i = 0; i < 7; i++) {
            totalScore += modules[i];
        }

        int numPrizes = 0;

        // 优先兑换两个称号
        if (totalScore >= 1000) {
            numPrizes++;
            totalScore -= 1000;
            if (totalScore >= 1000) {
                numPrizes++;
                totalScore -= 1000;
            }
        }

        // 兑换遗失的美好
        while (totalScore >= 600) {
            numPrizes++;
            totalScore -= 600;
        }

        // 兑换海誓山盟
        while (totalScore >= 200) {
            numPrizes++;
            totalScore -= 200;
        }

        printf("%d\n", numPrizes);
    }

    return 0;
}