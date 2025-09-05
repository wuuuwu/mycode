#include <stdio.h>
#include <math.h>

// 结构体表示复数
typedef struct {
    double real;
    double imag;
} Complex;

// 复数加法
Complex addComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

// 复数减法
Complex subtractComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

// 复数乘法
Complex multiplyComplex(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real * c2.real - c1.imag * c2.imag;
    result.imag = c1.real * c2.imag + c1.imag * c2.real;
    return result;
}

// 复数除法
Complex divideComplex(Complex c1, Complex c2) {
    Complex result;
    double denominator = c2.real * c2.real + c2.imag * c2.imag;
    result.real = (c1.real * c2.real + c1.imag * c2.imag) / denominator;
    result.imag = (c1.imag * c2.real - c1.real * c2.imag) / denominator;
    return result;
}

// 将复数转换为字符串形式输出
void complexToString(Complex c, char *str) {
    if (fabs(c.real) == 0 && fabs(c.imag) == 0) {
        sprintf(str, "0.0");
    } else {
        if (fabs(c.real) < 0) {
            sprintf(str, "%.1fi", c.imag);
        } else if (fabs(c.imag) < 0) {
            sprintf(str, "%.1f", c.real);
        } else {
            sprintf(str, "%.1f+%.1fi", c.real, c.imag);
        }
    }
}

int main() {
    double real1, imag1, real2, imag2;
    Complex c1, c2;
    char str1[50], str2[50], resultStr[50];

    while (scanf("%lf %lf %lf %lf", &real1, &imag1, &real2, &imag2) == 4) {
        c1.real = real1;
        c1.imag = imag1;
        c2.real = real2;
        c2.imag = imag2;

        // 加法
        Complex sum = addComplex(c1, c2);
        complexToString(c1, str1);
        complexToString(c2, str2);
        complexToString(sum, resultStr);
        printf("(%s) + (%s) = %s\n", str1, str2, resultStr);

        // 减法
        Complex diff = subtractComplex(c1, c2);
        complexToString(diff, resultStr);
        printf("(%s) - (%s) = %s\n", str1, str2, resultStr);

        // 乘法
        Complex product = multiplyComplex(c1, c2);
        complexToString(product, resultStr);
        printf("(%s) * (%s) = %s\n", str1, str2, resultStr);

        // 除法
        Complex quotient = divideComplex(c1, c2);
        complexToString(quotient, resultStr);
        printf("(%s) / (%s) = %s\n", str1, str2, resultStr);
    }

    return 0;
}