#include <stdio.h>
#include <ctype.h>

int main() {
    int count = 0;
    char line[2001];

    while (fgets(line, sizeof(line), stdin)!= NULL) {
        for (int i = 0; line[i]!= '\0'; i++) {
            if (isalpha(line[i])) {
                count++;
            }
        }
    }

    printf("%d\n", count);

    return 0;
}