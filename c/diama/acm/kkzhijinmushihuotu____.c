#include <stdio.h>
#include <string.h>

// 判断牌型是否克制
int is_win(const char *card1, const char *card2) {
    if ((strcmp(card1, "Metal") == 0 && strcmp(card2, "Wood") == 0) ||
        (strcmp(card1, "Wood") == 0 && strcmp(card2, "Earth") == 0) ||
        (strcmp(card1, "Earth") == 0 && strcmp(card2, "Water") == 0) ||
        (strcmp(card1, "Water") == 0 && strcmp(card2, "Fire") == 0) ||
        (strcmp(card1, "Fire") == 0 && strcmp(card2, "Metal") == 0)) {
        return 1;
    }
    return 0;
}

int main() {
    int n;
    scanf("%d", &n);

    int kk_score = 3;
    int dup4_score = 0;

    char kk_card[10];
    char dup4_card[10];

    for (int i = 0; i < n; i++) {
        scanf("%s %s", kk_card, dup4_card);

        if (is_win(kk_card, dup4_card)) {
            kk_score++;
        } else if (is_win(dup4_card, kk_card)) {
            dup4_score++;
        }
    }

    if (kk_score > dup4_score) {
        printf("KK");
    } else if (kk_score < dup4_score) {
        printf("Dup4");
    } else {
        printf("Draw");
    }

    return 0;
}