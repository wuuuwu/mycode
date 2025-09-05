#include <stdio.h>
#include <stdlib.h>

void countMines(char** field, int n, int m) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (field[i][j] == '.') {
                int count = 0;
                for (int dx = -1; dx <= 1; dx++) {
                    for (int dy = -1; dy <= 1; dy++) {
                        int ni = i + dx;
                        int nj = j + dy;
                        if (ni >= 0 && ni < n && nj >= 0 && nj < m && field[ni][nj] == '*') {
                            count++;
                        }
                    }
                }
                field[i][j] = count + '0';
            }
        }
    }
}

int main() {
    int n, m, fieldNumber = 1;
    while (1) {
        scanf("%d %d", &n, &m);
        if (n == 0 && m == 0) break;
        char** field = (char**)malloc(n * sizeof(char*));
        for (int i = 0; i < n; i++) {
            field[i] = (char*)malloc(m * sizeof(char));
            scanf("%s", field[i]);
        }
        printf("Field #%d:\n", fieldNumber);
        countMines(field, n, m);
        for (int i = 0; i < n; i++) {
            printf("%s\n", field[i]);
        }
        printf("\n");
        for (int i = 0; i < n; i++) {
            free(field[i]);
        }
        free(field);
        fieldNumber++;
    }
    return 0;
}