#include <stdio.h>
#include <string.h>

int main() {
    char input[1000];
    char output[1000];
    char replacement[2][26] = {
        {'E', 'C', 'F', 'A', 'J', 'K', 'L', 'B', 'D', 'G', 'H', 'I', 'V', 'W', 'Z', 'Y', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'X'},
        {'e', 'r', 'w', 'q', 't', 'y', 'g', 'h', 'b', 'n', 'u', 'i', 'o', 'p', 's', 'j', 'k', 'd', 'l', 'f', 'a', 'z', 'x', 'c', 'v', 'm'}
    };

    while (1) {
        fgets(input, sizeof(input), stdin);
        if (input[0] == '#') {
            break;
        }

        int len = strlen(input);
        for (int i = 0; i < len; i++) {
            char c = input[i];
            if (c >= 'A' && c <= 'Z') {
                output[i] = replacement[0][c - 'A'];
            } else if (c >= 'a' && c <= 'z') {
                output[i] = replacement[1][c - 'a'];
            } else {
                output[i] = c;
            }
        }
        output[len - 1] = '\0'; // 去除fgets读取的换行符

        printf("%s\n", output);
    }

    return 0;
}