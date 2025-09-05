#include <stdio.h>
#include <string.h>

#define MAX_LENGTH 50

int main() {
    int t;
    scanf("%d", &t);

    char word[MAX_LENGTH + 1];

    for (int i = 0; i < t; i++) {
        scanf("%s", word);

        int vowel_count = 0;
        for (int j = 0; j < strlen(word); j++) {
            if (word[j] == 'a' || word[j] == 'e' || word[j] == 'i' || word[j] == 'o' || word[j] == 'u') {
                vowel_count++;
            }
        }

        printf("%d\n", vowel_count);
    }

    return 0;
}