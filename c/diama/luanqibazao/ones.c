#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    while (scanf("%d", &n)!= EOF) {
        int num_ones = 1;
        int current_num = 1;

        while (current_num % n!= 0) {
            int temp_num = current_num;
            int temp_ones = 0;
            // 尝试一次性添加多个1
            while (temp_num % n!= 0 && temp_ones < n) {
                temp_num = (temp_num * 10 + 1) % n;
                temp_ones++;
            }
            if (temp_num % n == 0) {
                num_ones += temp_ones;
                break;
            } else {
                num_ones += n;
            }
        }

        printf("%d\n", num_ones);
    }

    return 0;
}