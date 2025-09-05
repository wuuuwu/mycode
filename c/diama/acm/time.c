#include <stdio.h>

// 数字0-9对应的3*3字符表示
char* digit_mapping[10] = {
    " _ \n| |\n|_|\n",
    "   \n  |\n  |\n",
    " _ \n _|\n|_ \n",
    " _ \n _|\n _|\n",
    "   \n|_|\n  |\n",
    " _ \n|_ \n _|\n",
    " _ \n|_ \n|_|\n",
    " _ \n  |\n  |\n",
    " _ \n|_|\n|_|\n",
    " _ \n|_|\n _|\n"
};

int main() {
    int digits[4];
    while (scanf("%d %d %d %d", &digits[0], &digits[1], &digits[2], &digits[3])!= EOF) {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 4; j++) {
                if (i == 0) {
                    printf("%c%c%c", digit_mapping[digits[j]][0], digit_mapping[digits[j]][1], digit_mapping[digits[j]][2]);
                } else if (i == 1) {
                    printf("%c%c%c", digit_mapping[digits[j]][4], digit_mapping[digits[j]][5], digit_mapping[digits[j]][6]);
                } else {
                    printf("%c%c%c", digit_mapping[digits[j]][8], digit_mapping[digits[j]][9], digit_mapping[digits[j]][10]);
                }
            }
            printf("\n");
        }
    }

    return 0;
}