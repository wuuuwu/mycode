#include <stdio.h>
#include <math.h>

// 结构体定义复数
typedef struct {
    double real;
    double imag;
} Complex;

Complex num1, num2;

// 函数声明
char *outputComplex(Complex a);
Complex addComplex(Complex a, Complex b);
Complex subtractComplex(Complex a, Complex b);
Complex multiplyComplex(Complex a, Complex b);
Complex divideComplex(Complex a, Complex b);

// 输出复数，以字符串形式返回
char *outputComplex(Complex a) {
    static char result[50];  // 足够大的静态字符数组来存储结果字符串
    for(int i=0;i<50;i++){
        result[i]='\0';
    }
    if (a.imag < 0) {
        sprintf(result, "%.1f-%.1fi", a.real, fabs(a.imag));
    } else {
        sprintf(result, "%.1f+%.1fi", a.real, a.imag);
    }

    return result;
}

// 复数加法函数
Complex addComplex(Complex a, Complex b) {
    Complex result;
    result.real = a.real + b.real;
    result.imag = a.imag + b.imag;
    return result;
}

// 复数减法函数
Complex subtractComplex(Complex a, Complex b) {
    Complex result;
    result.real = a.real - b.real;
    result.imag = a.imag - b.imag;
    return result;
}

// 复数乘法函数
Complex multiplyComplex(Complex a, Complex b) {
    Complex result;
    result.real = a.real * b.real - a.imag * b.imag;
    result.imag = a.real * b.imag + a.imag * b.real;
    return result;
}

// 复数除法函数
Complex divideComplex(Complex a, Complex b) {
    Complex result;
    double denominator = b.real * b.real + b.imag * b.imag;
    result.real = (a.real * b.real + a.imag * b.imag) / denominator;
    result.imag = (a.imag * b.real - a.real * b.imag) / denominator;
    return result;
}

int main() {
    // 多组输入处理
    while (scanf("%lf %lf %lf %lf", &num1.real, &num1.imag, &num2.real, &num2.imag)!= EOF) {
        Complex sum = addComplex(num1, num2);
        Complex diff = subtractComplex(num1, num2);
        Complex product = multiplyComplex(num1, num2);
        Complex quotient = divideComplex(num1, num2);

        // 完整输出四则运算结果
        printf("(%s) + (%s) = %s\n", outputComplex(num1), outputComplex(num2), outputComplex(sum));
        printf("(%s) - (%s) = %s\n", outputComplex(num1), outputComplex(num2), outputComplex(diff));
        printf("(%s) * (%s) = %s\n", outputComplex(num1), outputComplex(num2), outputComplex(product));
        printf("(%s) / (%s) = %s\n", outputComplex(num1), outputComplex(num2), outputComplex(quotient));
    }

    return 0;
}