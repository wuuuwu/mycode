#include <stdio.h>    //注意二维矩阵的输入时换行要写getchar()
#include <stdlib.h>
int main() {
    int x,y;
    int sum;
    sum = 0;
    while(scanf("%d %d",&x,&y)!=EOF)
    {
        getchar();
        if(x==0&&y==0)
        {
            break;
        }
        char a[x][y];

        sum++;
        for(int i=0;i<x;i++)
        {
            for(int j=0;j<y;j++)
            {
                scanf("%c",&a[i][j]);
            }
            getchar();
        }


        char b[x+2][y+2];
        for(int i=0;i<x+2;i++)
        {
            for(int j=0;j<y+2;j++)
            {
                b[i][j] = '.';
            }
        }
        for(int i=0;i<x;i++)
        {
            for(int j=0;j<y;j++)
            {
                if(a[i][j]=='*')
                {
                    b[i+1][j+1] = '*';
                }
            }
        }
        for (int i = 1; i <= x; i++) {
            for (int j = 1; j <= y; j++) {
                if (b[i][j] == '.') {
                    int count = 0;
                    for (int dx = -1; dx <= 1; dx++) {
                        for (int dy = -1; dy <= 1; dy++) {
                            int ni = i + dx;    
                            int nj = j + dy;
                            if ( b[ni][nj] == '*') {
                                count++;
                            }
                        }
                    }
                    b[i][j] = count +'0';//
                }
            }
        }

    
    printf("Field #%d:\n",sum);
    for(int i=1;i<=x;i++)
    {
        for(int j=1;j<=y;j++)
        {
            printf("%c",b[i][j]);
        }
        printf("\n");
    
    
    }
    printf("\n");

    
}
return 0;
}