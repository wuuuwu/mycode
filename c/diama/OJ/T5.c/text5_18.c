#include <stdio.h>
int main()
{
    int n,m,k;
    scanf("%d%d%d",&n,&m,&k);
    int a[n][m],b[m][k];
    int c[n][k];

    for (int i=0;i<n;i++)
    {
        for (int j=0;j<m;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for (int i=0;i<m;i++)
    {
        for (int j=0;j<k;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    //将c初始化
	//其中c是nxk的矩阵，即c中i的范围是0-n,j的范围是0-k
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<k;j++)
		{
			c[i][j]=0;
		}
	}
    //根据线代矩阵乘法的原理（行乘列）
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<k;j++)//外两层循环构建c
		{
			for(int z=0;z<m;z++)//第三层用来行乘列 
			{
				c[i][j]+=a[i][z]*b[z][j]; 
			}
		} 
	}
	//输出
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<k;j++)
		{
			printf("%d ",c[i][j]);
			if(j==k-1) printf("\n");//判断换行 
		}
	} 
    return 0;
}