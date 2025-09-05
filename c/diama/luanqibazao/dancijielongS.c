#include <stdio.h>
#include <string.h>

#define MAX_WORDS 8
#define MAX_LENGTH 1000

int n;
char words[MAX_WORDS][MAX_LENGTH];
char start_letter;
int max_length = 0;

void dfs(int index, int length, int used_count[], char current_combination[]) {
    if (length > max_length) {
        max_length = length;
    }

    for (int i = 0; i < n; i++) {
        if (used_count[i] < 2) {
            int overlap = 0;
            while (words[index][overlap] == words[i][overlap] && overlap < strlen(words[index]) && overlap < strlen(words[i])) {
                overlap++;
            }
            if (overlap > 0 && (strlen(words[index]) == overlap || strlen(words[i]) == overlap)) {
                used_count[i]++;
                strcpy(current_combination + length, words[i] + overlap);
                dfs(i, length + strlen(words[i]) - overlap, used_count, current_combination);
                used_count[i]--;
            }
        }
    }
}

int main() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }
    scanf(" %c", &start_letter);

    int used_count[MAX_WORDS] = {0};
    char current_combination[MAX_LENGTH * MAX_WORDS];

    for (int i = 0; i < n; i++) {
        if (words[i][0] == start_letter) {
            used_count[i]++;
            strcpy(current_combination, words[i]);
            dfs(i, strlen(words[i]), used_count, current_combination);
            used_count[i]--;
        }
    }

    printf("%d\n", max_length);

    return 0;
}
