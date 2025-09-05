#include <stdio.h>

// 用于检查C(n, k)是奇数还是偶数的函数
long long int isOdd(long long int n, long long int k) {
    while (n > 0 || k > 0) {
        // 如果k在n为0的位上设置了位，那么C(n, k)就是偶数
        if ((n & 1) < (k & 1)) {
            return 0; // 偶数
        }
        n >>= 1;
        k >>= 1;
    }
    return 1; // 奇数
}

int main() {
    long long int n, k;
    long long int x;
    scanf("%d", &x);
    while(x--)
    {
        scanf("%lld %lld", &n, &k);

        if (isOdd(n, k)) {
            printf("1\n");
        } else {
            printf("0\n");
        }
    }
    

    return 0;
}