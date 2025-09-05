#include <stdio.h>
#include <math.h>

int main() {
    int num;

    // 获取用户输入的三位数

    scanf("%d", &num);

    // 分别求出百位、十位、个位上的数字
    int hundreds_digit = num / 100;
    int tens_digit = (num / 10) % 10;
    int units_digit = num % 10;

    // 计算每个位上数字的3次幂之和
    int sum_of_powers = (int) (pow(hundreds_digit, 3) + pow(tens_digit, 3) + pow(units_digit, 3));

    // 判断是否为水仙花数并输出相应结果
    if (sum_of_powers == num) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}