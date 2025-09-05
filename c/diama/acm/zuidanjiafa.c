#include <stdio.h>
#include <stdlib.h>

// 使用贪心算法计算用2、3、5、7累加得到n所需的最少加数个数
int minAddendsGreedy(int n) {
    int count = 0;

    // 优先使用较大的数，从7开始尝试
    while (n > 0) {
        if (n >= 7) {
            n -= 7;
        } else if (n >= 5) {
            n -= 5;
        } else if (n >= 3) {
            n -= 3;
        } else {
            n -= 2;
        }
        count++;
    }

    return count;
}

int main() {
    int n;
    while(scanf("%d", &n)!=EOF){
        

        int result = minAddendsGreedy(n);
        printf("%d\n", result);
    }

    return 0;
}