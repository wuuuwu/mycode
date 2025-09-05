#include <stdio.h>
#include <stdbool.h>
#include <math.h>

bool isPrime(int num) {
    if (num <= 1)
        return false;
    if (num <= 3)
        return true;
    if (num % 2 == 0 || num % 3 == 0)
        return false;
    for (int i = 5; i * i <= num; i += 6) {
        if (num % i == 0 || num % (i + 2) == 0)
            return false;
    }
    return true;
}

int main() {
    for (int year = 1988; year <= 1989; year++) {
        for (int month = 1; month <= 12; month++) {
            for (int day = 1; day <= 31; day++) {
                if (month == 2 && day > 28)
                    continue;
                if ((month == 4 || month == 6 || month == 9 || month == 11) && day > 30)
                    continue;
                int date = day + month * 100 + year * 10000;
                if (isPrime(date))
                    printf("%d\n", date);
            }
        }
    }
    return 0;
}