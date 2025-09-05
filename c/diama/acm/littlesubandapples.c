#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    long long n, k, t;
    scanf("%lld %lld %lld", &n, &k, &t);

    long long remaining_apples = n - k * t;
    if (remaining_apples <= 0) {
        printf("0\n");
        return 0;
    }
    else{printf("%lld\n", remaining_apples);}
        
    
    /*double tianshu;
    tianshu = (double)n/k; 
    tianshu = ceil(tianshu);*/

    return 0;
}