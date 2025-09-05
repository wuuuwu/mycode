#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);

        // 假设最大长度为20，您可以根据需要调整这个值
        char maxWord[21]; 
        maxWord[0] = '\0'; // 初始化最大单词为空字符串

        for (int i = 0; i < n; i++) {
            char currentWord[21];
            scanf("%s", currentWord);

            // 如果当前单词更长或长度相同但字典序更大，则更新最大单词
            if (strlen(currentWord) > strlen(maxWord) || 
                (strlen(currentWord) == strlen(maxWord) && strcmp(currentWord, maxWord) > 0)) {
                strcpy(maxWord, currentWord);
            }
        }

        // 输出最大的单词
        printf("%s\n", maxWord);
    }

    return 0;
}