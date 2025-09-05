#include <stdio.h>

int main() {
    int m, n, x, y;
    scanf("%d %d %d %d", &m, &n, &x, &y);

    int matrix[m][n];

    int xx=x-1;
    int yy=y-1;


    // 初始化矩阵所有元素为0
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = 0;
        }
    }

    // 以石子丢入坐标为中心，向左右扩散并赋值
    for (int j = yy; j >= 0; j--) {
        matrix[xx][j] = yy - j ;
    }
    for (int j = yy; j < n; j++) {
        matrix[xx][j] = j - yy ;
    }

    // 以这一行已赋值的元素为中心，向上下扩散并赋值
    /*for(int i = 0;i<n;i++)   //每一列
    {
        int zhongxinhang = xx;
        for(int j = zhongxinhang;j<m;j++){
            if(j == zhongxinhang)
            {
                matrix[j][i] = matrix[zhongxinhang][i] + 1;
            }
            else
            matrix[j][i] = matrix[j-1][i] + 1;
        }
        for(int j = zhongxinhang;j>=0;j--){
            matrix[j][i] = matrix[j+1][i] + 1;
        }
    }*/
    for(int i = 0;i<n;i++)   //每一列
    {
        int zhongxinhang = xx;
        for(int j = zhongxinhang+1;j<m;j++){
            if(j == zhongxinhang+1)
            {
                matrix[j][i] = matrix[zhongxinhang][i] + 1;
            }
            else
            matrix[j][i] = matrix[j-1][i] + 1;
        }
        for(int j = zhongxinhang-1;j>=0;j--){
            if(j == zhongxinhang-1)
            {
                matrix[j][i] = matrix[zhongxinhang][i] + 1;
            }
            matrix[j][i] = matrix[j+1][i] + 1;
        }
    }
    
    // 输出矩阵
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d", matrix[i][j]);
            if (j < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}