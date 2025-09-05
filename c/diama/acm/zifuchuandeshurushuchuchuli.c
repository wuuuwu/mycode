#include <stdio.h>

int main() {
    int n;
    while ((scanf("%d", &n)) && (n!= 0)) {
        int a[n], b[n];
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        for (int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
        }

        // 对渊子和对手的马的速度进行排序
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (a[i] < a[j]) {
                    int temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
                if (b[i] < b[j]) {
                    int temp = b[i];
                    b[i] = b[j];
                    b[j] = temp;
                }
            }
        }

        int sum = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] > b[i]) {
                sum++;
            } else {
                sum--;
            }
        }

        if (sum > 0) {
            printf("YES\n");
        } else {
            printf("NO\n");
        }
    }
    return 0;
}