#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        double A, B, H;
        double a, b, h;

        // 读取水池底面长宽和水位高度
        scanf("%lf %lf %lf", &A, &B, &H);

        // 读取长方体底面长宽和高度
        scanf("%lf %lf %lf", &a, &b, &h);

        // 计算放入铁块前水的体积
        double initial_water_volume = A * B * H;

        // 计算放入铁块前水的底面积
        double initial_water_area = A * B;

        // 计算放入铁块后水的底面积
        double new_water_area = A * B - a * b;

        // 计算放入铁块后的水位高度
        double new_water_height = 0;
        double jiashe;
        jiashe = (A*B-a*b)*h;  //假设铁柱高的水
        if (jiashe>initial_water_volume)
        {
             new_water_height = initial_water_volume / new_water_area;
        }
        else
        {
             new_water_height = (initial_water_volume - new_water_area*h)/initial_water_area+h;
        }
        // 保留两位小数输出
        printf("%.2lf\n", new_water_height);
    }

    return 0;
}