#include<stdio.h>
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    int a[x][y];
    for(int i=0;i<x;i++)
    {
        for(int j=0;j<y;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    
    int zongzuobiao = 0;
    int hengzuobiao = 0;
    for(int k=0;k<x;k++)     // 第 行
    {
		int min=a[k][0];
        for(int i=k;i<k+1;i++)   //第 行的最小值,并记录最小值的位置
        {
			
            for(int j=0;j<y;j++)
            {
                if(a[i][j]<min)
                {
                    min=a[i][j];
                    zongzuobiao = j;
                }
            }
        }


        int l = 0;
        for (int i=0;i<x;i++)      //第 列的最大值,并记录最小值的位置
        {
            if(a[i][zongzuobiao]<min)
            {
                l++;
            }
        }
        if(l==x-1)
        {
            printf("(%d,%d)",k+1,zongzuobiao+1);
			break;
        }
    }

}
