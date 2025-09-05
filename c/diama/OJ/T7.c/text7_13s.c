#include <stdio.h>

// 用于检查C(n, k)是奇数还是偶数的函数
int isOdd(int n, int k) {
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
    long long int a[x][2];
    long long int b[x];
    for(int i=0;i<x;i++)
    {
        scanf("%lld %lld", &a[i][0], &a[i][1]);

        if (isOdd(a[i][0],a[i][1])) {
            b[i]=1;
            } else {
            b[i]=0;
            }
        
    }
    for(int i=0;i<x;i++)
    {
        printf("%d\n",b[i]);
    }
    

    return 0;
}