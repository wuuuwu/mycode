#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    while (scanf("%s", s) == 1) {
        int len = strlen(s);
        int found = 0;
        for (int i = 0; i < len - 1; i++) {
            if (s[i] == 'A' && s[i + 1] == 'B') {
                for (int j = i + 2; j < len - 1; j++) {
                    if (s[j] == 'B' && s[j + 1] == 'A') {
                        found = 1;
                        break;
                    }
                }
            }
            if (found) break;
        }
        if (found) {
            printf("yu ye sa wang dai xing\n");
        } else {
            printf("zhen shi ou ba\n");
        }
    }
    return 0;
}