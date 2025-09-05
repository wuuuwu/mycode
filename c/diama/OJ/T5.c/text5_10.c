#include <stdio.h>

int main() {
    char *months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    int n;

    while (scanf("%d", &n) == 1) {
        if (n <= 12 && n >= 1) {
            printf("%s\n", *(months+n-1));

        } else {
            printf("Oh my God!\n");
        }
    }

    return 0;
}
