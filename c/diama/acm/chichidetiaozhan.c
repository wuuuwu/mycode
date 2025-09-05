#include <stdio.h>   //字符串最后一个字符时\0
#include <string.h>

int main() {
    char input[1000];
    int count = 0;

    while (1) {
        fgets(input, 1000, stdin);
        int len = strlen(input);

        if (input[0] == 'p') {
            break;
        } else if (input[len-2] == '#' && input[len-1] == '\n') {
            for (int i = 0; i < strlen(input); i++) {
                if (input[i] == '{') {
                    count++;
                } else if (input[i] == '}') {
                    count--;
                }
            }
            if (count == 0) {
                printf("paired\n");
            } else {
                printf("unpaired\n");
            }
            count = 0;
        } 
    }
    return 0;
}