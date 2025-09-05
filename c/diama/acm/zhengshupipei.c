#include <stdio.h>
#include <string.h>

int main() {
    unsigned long long int N, M;
    while (scanf("%llu %llu", &N, &M)!=EOF) {
        unsigned long long int pos = -1;
        char strN[21], strM[21];
        sprintf(strN, "%llu", N);
        sprintf(strM, "%llu", M);
        char *result = strstr(strN, strM);
        if (result!= NULL) {
            pos = result - strN;
            printf("%llu\n", pos);
        }
        else {
            printf("-1\n");
        }
        
        
    }
    return 0;
}