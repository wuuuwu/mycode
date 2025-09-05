#include <stdio.h>

// 函数用于检查C(n, k)是奇数还是偶数，返回值为1表示奇数，0表示偶数
int isOdd(int n, int k) {
    while (n > 0 || k > 0) {
        // 如果k在n为0的位上设置了位，那么C(n, k)就是偶数
        if ((n & 1) < (k & 1)) {
            return 0;
        }
        n >>= 1;
        k >>= 1;
    }
    return 1;
}

struct combination {
    int n;
    int k;
};


int main() {
    int t;
    scanf("%d", &t);

    struct combination combinations[99999];

    int n, k;
    for (int i = 0; i < t; i++) {
        scanf("%d %d", &n, &k);
        int remainder = isOdd(n, k);
        printf("%d\n", remainder);
    }

    return 0;
}