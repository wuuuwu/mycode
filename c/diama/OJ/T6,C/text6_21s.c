#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LENGTH 1000

int main() {
    char s[MAX_LENGTH];

    while (scanf("%s", s)!= EOF) {
        int ab_found = 0;
        int ba_found = 0;
        int ab_index = -1;
        int ba_index = -1;

        for (int i = 0; i < strlen(s) - 1; i++) {
            if (s[i] == 'A' && s[i + 1] == 'B') {
                if (!ab_found) {
                    ab_found = 1;
                    ab_index = i;
                } else if (ab_found && abs(i - ab_index) >= 2) {
                    ab_index = i;
                }
            } else if (s[i] == 'B' && s[i + 1] == 'A') {
                if (!ba_found) {
                    ba_found = 1;
                    ba_index = i;
                } else if (ba_found && abs(i - ba_index) >= 2) {
                    ba_index = i;
                }
            }

            if (ab_found && ba_found && abs(ab_index - ba_index) >= 2) {
                printf("yu ye sa wang dai xing\n");
                break;
            }
        }

        if (!ab_found ||!ba_found) {
            printf("zhen shi ou ba\n");
        }
    }

    return 0;
}