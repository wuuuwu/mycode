#include <stdio.h>

int main() {
    int case_num = 1;
    long long n, x;

    while (scanf("%lld%lld", &n, &x)!= EOF) {
        printf("Case %d:\n", case_num);

        long long num;
        int first_output = 1;
        for (long long i = 0; i < n; i++) {
            scanf("%lld", &num);
            if (num!= x) {
                if (first_output) {
                    printf("%lld", num);
                    first_output = 0;
                } else {
                    printf(" %lld", num);
                }
            }
        }

        if (first_output) {
            printf("Empty!");
        }

        printf("\n\n");
        case_num++;
    }

    return 0;
}