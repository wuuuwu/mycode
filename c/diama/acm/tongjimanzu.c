#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int numbers[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &numbers[i]);
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        int units_digit = numbers[i] % 10;
        int thousands_digit = numbers[i] / 1000;
        int hundreds_digit = (numbers[i] / 100) % 10;
        int tens_digit = (numbers[i] / 10) % 10;

        if (units_digit - thousands_digit - hundreds_digit - tens_digit > 0) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}