#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        double X;
        int N, M;
        double a, b;
        scanf("%lf %d %d %lf %lf", &X, &N, &M, &a, &b);

        int minPeople = 100000;  // 初始化最少人数为一个较大的值

        // 根据男女生负重情况决定循环嵌套顺序
        if (a >= b) {
            for (int i = 0; i <= N; i++) {
                for (int j = 0; j <= M; j++) {
                    if (i * a + j * b >= X) {
                        if (i + j < minPeople) {
                            minPeople = i + j;
                        }
                    }
                }
            }
        } else {
            for (int j = 0; j <= M; j++) {
                for (int i = 0; i <= N; i++) {
                    if (i * a + j * b >= X) {
                        if (i + j < minPeople) {
                            minPeople = i + j;
                        }
                    }
                }
            }
        }

        if (minPeople!= 100000) {
            printf("%d\n", minPeople);
        } else {
            printf("you are too heavy to move!\n");
        }
    }

    return 0;
}