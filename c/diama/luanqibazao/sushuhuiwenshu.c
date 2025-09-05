#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// 判断一个数是否能被另一个数整除
int is_divisible(int num, int divisor) {
    return num % divisor == 0;
}

// 判断一个数是否为素数，使用已经生成的素数表进行辅助判断
int is_prime(int num, int *primes, int prime_count) {
    if (num <= 1) {
        return 0;
    }
    if (num <= 3) {
        return 1;
    }
    if (is_divisible(num, 2) || is_divisible(num, 3)) {
        return 0;
    }

    int i = 5;
    while (i * i <= num) {
        int j;
        for (j = 0; j < prime_count; j++) {
            if (is_divisible(num, primes[j])) {
                return 0;
            }
            if (primes[j] > i) {
                break;
            }
        }
        i += 6;
    }

    return 1;
}

// 生成指定范围内的素数回文数
void generate_palindrome_primes(int a, int b) {
    // 用于存储已经找到的素数
    int *primes = (int *)malloc((b + 1) * sizeof(int));
    if (primes == NULL) {
        printf("内存分配失败！\n");
        return;
    }
    int prime_count = 0;

    // 埃拉托斯特尼筛法生成素数表，这里只生成到sqrt(b)范围的素数表，因为判断一个数是否为素数
    // 只需要检查到它的平方根即可
    int max_check = (int)sqrt(b);
    for (int i = 2; i <= max_check; i++) {
        int is_prime_i = 1;
        for (int j = 0; j < prime_count; j++) {
            if (is_divisible(i, primes[j])) {
                is_prime_i = 0;
                break;
            }
            if (primes[j] > i) {
                break;
            }
        }
        if (is_prime_i) {
            primes[prime_count++] = i;
        }
    }

    // 生成奇数位的回文数并判断是否为素数
    for (int len = 1; len <= 9; len += 2) {
        int half_len = len / 2;
        int max_num = (int)pow(10, half_len);
        for (int i = 1; i < max_num; i++) {
            int palindrome_num = 0;
            int temp_i = i;
            for (int j = 0; j < half_len; j++) {
                palindrome_num = palindrome_num * 10 + temp_i % 10;
                temp_i /= 10;
            }
            if (len > 1) {
                palindrome_num = palindrome_num * (int)pow(10, half_len) + temp_i;
            }
            palindrome_num = palindrome_num * 10 + palindrome_num % 10;

            if (palindrome_num >= a && palindrome_num < b && is_prime(palindrome_num, primes, prime_count)) {
                printf("%d\n", palindrome_num);
            }
        }
    }

    free(primes);
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    generate_palindrome_primes(a, b);

    return 0;
}
