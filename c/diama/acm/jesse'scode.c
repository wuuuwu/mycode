#include <stdio.h>
#include <math.h>

int isPrime(int num) {
    if (num <= 1) {
        return 0; // 小于等于1的数不是素数
    }
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) {
            return 0; // 如果能被除了1和自身以外的数整除，不是素数
        }
    }
    return 1; // 否则是素数
}

int main()
{
   int n;
   while(scanf("%d", &n)!= EOF  && n!= 0)
   {
       long long int a[n];
       for(int i = 0; i < n; i++)
       {
           scanf("%lld", &a[i]);
       }
   }
    return 0;
}