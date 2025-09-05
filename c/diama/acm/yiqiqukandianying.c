#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n, m;
        scanf("%d", &n);
        scanf("%d", &m);

        int times[m];
        for (int i = 0; i < m; i++) {
            scanf("%d", &times[i]);
        }

        int count = 0;
        int currentTime = 0;

        // 对会见妹子所需时间进行排序
        for (int i = 0; i < m - 1; i++) {
            for (int j = 0; j < m - i - 1; j++) {
                if (times[j] > times[j + 1]) {
                    int temp = times[j];
                    times[j] = times[j + 1];
                    times[j + 1] = temp;
                }
            }
        }

        // 依次累加会见妹子所需时间，直到超过总时间
        for (int i = 0; i < m; i++) {
            if (currentTime + times[i] <= n) {
                count++;
                currentTime += times[i];
            } else {
                break;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}