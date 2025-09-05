#include <stdio.h>

// 计算兑换方法的函数
int countExchangeMethods(int amount) {
    int count = 0;
    // 遍历5元币的数量
    for (int five = 1; five <= amount / 5; five++) {
        // 遍历2元币的数量
        for (int two = 1; two <= (amount - five * 5) / 2; two++) {
            int one = amount - five * 5 - two * 2;
            // 判断1元币数量是否符合要求
            if (one >= 1) {
                count++;
            }
        }
    }
    return count;
}

int main() {
    int amount;
    while(scanf("%d", &amount)!=EOF){
        int methods_count = countExchangeMethods(amount);
            printf("%d\n", methods_count);

    }

    return 0;
}