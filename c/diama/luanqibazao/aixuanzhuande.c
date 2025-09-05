#include <stdio.h>

// 旋转矩阵函数
void rotateMatrix(int matrix[][100], int n, int m, int k) {
    int rotated[100][100];

    k %= 4;  // 确保旋转角度在0到360度内（即k在0到3范围内）

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (k == 0) {
                rotated[i][j] = matrix[i][j];
            } else if (k == 1) {
                rotated[j][m - 1 - i] = matrix[i][j];
            } else if (k == 2) {
                rotated[n - 1 - i][m - 1 - j] = matrix[i][j];
            } else if (k == 3) {
                rotated[m - 1 - j][i] = matrix[i][j];
            }
        }
    }

    // 输出旋转后的矩阵
    for (int i = 0; i < (k == 0 || k == 2? n : m); i++) {
        for (int j = 0; j < (k == 0 || k == 2? m : n); j++) {
            if (k == 0 || k == 2) {
                printf("%d ", rotated[i][j]);
            } else {
                printf("%d ", rotated[j][i]);
            }
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int n, m, k;
        scanf("%d%d%d", &n, &m, &k);

        int matrix[100][100];

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                scanf("%d", &matrix[i][j]);
            }
        }

        rotateMatrix(matrix, n, m, k);
    }

    return 0;
}