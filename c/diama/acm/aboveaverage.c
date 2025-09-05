#include <stdio.h>

int main() {
    int C;
    scanf("%d", &C);

    for (int i = 0; i < C; i++) {
        int N;
        scanf("%d", &N);

        int grades[N];
        int sum = 0;

        // 读取每个学生的成绩并计算总成绩
        for (int j = 0; j < N; j++) {
            scanf("%d", &grades[j]);
            sum += grades[j];
        }

        double average = (double)sum / N;

        int aboveAverageCount = 0;
        // 统计成绩高于平均成绩的学生人数
        for (int j = 0; j < N; j++) {
            if (grades[j] > average) {
                aboveAverageCount++;
            }
        }

        double percentage = (double)aboveAverageCount / N * 100;

        // 按照要求输出结果，保留三位小数
        printf("%.3lf%%\n", percentage);
    }

    return 0;
}