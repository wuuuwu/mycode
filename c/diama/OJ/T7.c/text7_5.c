#include <stdio.h>
#include <math.h>

// 结构体定义复数
typedef struct {
    double real;
    double imag;
} Complex;

Complex num1, num2;
// 函数声明
Complex addComplex(Complex a, Complex b);
Complex subtractComplex(Complex a, Complex b);
Complex multiplyComplex(Complex a, Complex b);
Complex divideComplex(Complex a, Complex b);




int main() {
    

    // 多组输入处理
    while (scanf("%lf %lf %lf %lf", &num1.real, &num1.imag, &num2.real, &num2.imag)!= EOF) {
        Complex sum = addComplex(num1, num2);
        Complex diff = subtractComplex(num1, num2);
        Complex product = multiplyComplex(num1, num2);
        Complex quotient = divideComplex(num1, num2);

int x;
if(sum.imag >= 0)
{
    x = 43;
}
else
{
    x = 45;
}
int x1;
if(diff.imag >= 0)
{
    x1 = 43;
}
else
{
    x1 = 45;
}
int x2;
if(product.imag >= 0)
{
    x1= 43;
}
else
{
    x2 = 45;
}
int x3;
if(quotient.imag >= 0)
{
    x3 = 43;
}
else
{
    x3 = 45;
}

int y;
if(num1.imag >= 0)
{
    y = 43;
}  
else
{
    y = 45;
}

        // 输出加法结果，调整第二个复数虚部输出格式
        if (num2.imag >= 0) {
            printf("(%.1lf%c%.1lfi) + (%.1lf+%.1lfi) = %.1lf+%.1lfi\n",
                   num1.real,y, fabs(num1.imag), num2.real, num2.imag, sum.real,fabs(sum.imag));
        } else {
            printf("(%.1lf%c%.1lfi) + (%.1lf%.1lfi) = %.1lf%c%.1lfi\n",
                   num1.real, y,fabs(num1.imag), num2.real, num2.imag, sum.real,x, fabs(sum.imag));
        }

        // 输出减法结果，调整第二个复数虚部输出格式
        if (num2.imag >= 0) {
            printf("(%.1lf%c%.1lfi) - (%.1lf+%.1lfi) = %.1lf+%.1lfi\n",
                   num1.real,y, fabs(num1.imag), num2.real, num2.imag, diff.real, fabs(diff.imag));
        } else {
            printf("(%.1lf%c%.1lfi) - (%.1lf%.1lfi) = %.1lf%c%.1lfi\n",
                   num1.real, y,fabs(num1.imag), num2.real, num2.imag, diff.real,x1, fabs(diff.imag));
        }

        // 输出乘法结果，调整第二个复数虚部输出格式
        if (num2.imag >= 0) {
            printf("(%.1lf%c%.1lfi) * (%.1lf+%.1lfi) = %.1lf+%.1lfi\n",
                   num1.real,y, fabs(num1.imag), num2.real, num2.imag, product.real, fabs(product.imag));
        } else {
            printf("(%.1lf%c%.1lfi) * (%.1lf%.1lfi) = %.1lf%c%.1lfi\n",
                   num1.real,y, fabs(num1.imag), num2.real, num2.imag, product.real,x2, fabs(product.imag));
        }

        // 输出除法结果，调整第二个复数虚部输出格式
        if (num2.imag >= 0) {
            printf("(%.1lf%c%.1lfi) / (%.1lf+%.1lfi) = %.1lf+%.1lfi\n",
                   num1.real,y,fabs( num1.imag), num2.real, num2.imag, quotient.real, quotient.imag);
        } else {
            printf("(%.1lf%c%.1lfi) / (%.1lf%.1lfi) = %.1lf%c%.1lfi\n",
                   num1.real,y, fabs(num1.imag), num2.real, num2.imag, quotient.real,x3, fabs(quotient.imag));
        }
    }

    return 0;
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