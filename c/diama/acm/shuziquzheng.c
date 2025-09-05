#include <stdio.h>
#include <string.h>

int main() {
    char n[101];
    while (1) {
        scanf("%s", n);
        if (n[0] == '0') break;
        int len = strlen(n);
        int m = 0;
        for (int i = 0; i < len ; i++) {
            m = (m*10+n[i]-'0')%17;
        }
        
        if (m == 0) {
            printf("1\n");
        } else {
            printf("0\n");
        }
    }
    return 0;
}