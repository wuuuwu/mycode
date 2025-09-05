#include <stdio.h>
#include <math.h>

// 函数用于输出复数的格式化表示
void printComplex(double real, double imag) {
    if (real == 0 && imag == 0) {
        printf("0.0");
        return;
    }

    if (real!= 0) {
        printf("%.1f", real);
    }

    if (imag!= 0) {
        if (imag > 0 && real!= 0) {
            printf("+%.1fi", imag);
        } else {
            printf("%.1fi", imag);
        }
    }
}

int main() {
    double a, b, c, d;

    while (scanf("%lf %lf %lf %lf", &a, &b, &c, &d) == 4) {
        // 第一个复数
        double z1_real = a;
        double z1_imag = b;

        // 第二个复数
        double z2_real = c;
        double z2_imag = d;

        // 加法运算
        double add_real = z1_real + z2_real;
        double add_imag = z1_imag + z2_imag;
        printf("(");
        printComplex(z1_real, z1_imag);
        printf(") + (");
        printComplex(z2_real, z2_imag);
        printf(") = ");
        printComplex(add_real, add_imag);
        printf("\n");

        // 减法运算
        double sub_real = z1_real - z2_real;
        double sub_imag = z1_imag - z2_imag;
        printf("(");
        printComplex(z1_real, z1_imag);
        printf(") - (");
        printComplex(z2_real, z2_imag);
        printf(") = ");
        printComplex(sub_real, sub_imag);
        printf("\n");

        // 乘法运算
        double mul_real = z1_real * z2_real - z1_imag * z2_imag;
        double mul_imag = z1_real * z2_imag + z1_imag * z2_real;
        printf("(");
        printComplex(z1_real, z1_imag);
        printf(") * (");
        printComplex(z2_real, z2_imag);
        printf(") = ");
        printComplex(mul_real, mul_imag);
        printf("\n");

        // 除法运算
        double div_real = (z1_real * z2_real + z1_imag * z2_imag) / (z2_real * z2_real + z2_imag * z2_imag);
        double div_imag = (z1_imag * z2_real - z1_real * z2_imag) / (z2_real * z2_real + z2_imag * z2_imag);
        printf("(");
        printComplex(z1_real, z1_imag);
        printf(") / (");
        printComplex(z2_real, z2_imag);
        printf(") = ");
        printComplex(div_real, div_imag);
        printf("\n");
    }

    return 0;
}