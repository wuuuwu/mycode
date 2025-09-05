#include <stdio.h>

typedef struct {
    double real;
    double imag;
}Complex;

// 函数用于输出复数的格式化表示
char *printComplex(Complex num, char buffer[]) {
    if (num.imag > 0) {
        sprintf(buffer, "%.1f+%.1fi", num.real, num.imag);
        printf("%s\n", buffer);
    } else if (num.imag < 0) {
        sprintf(buffer, "%.1f%.1fi", num.real, num.imag);
       printf("%s\n", buffer);
    } else {
        sprintf(buffer, "%.1f", num.real);
         printf("%s\n", buffer);
    }
    return buffer;
}

Complex addComplex(Complex num1, Complex num2) {
    Complex result;
    result.real = num1.real + num2.real;
    result.imag = num1.imag + num2.imag;
    return result;
}

int main() {
    Complex num1 = {3.0, 5.5};
    Complex num2 = {-11.0, -2.0};

    Complex sum = addComplex(num1, num2);

    char buffer1[50];
    
    printf("(%s) + (%s) = %s\n", printComplex(num1, buffer1), printComplex(num2, buffer1), printComplex(sum, buffer1));
}