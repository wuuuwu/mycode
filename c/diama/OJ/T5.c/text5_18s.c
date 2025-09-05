#include<stdio.h>
#include<math.h>
#include<string.h>

int main(void)
{
	int n,m,k;
	int a[22][22],b[22][22],c[22][22];//a是第一个矩阵，b是第二个，c是相乘后的结果 
	//读入两个矩阵a和b 
	scanf("%d%d%d",&n,&m,&k);
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<m;j++)
		{
			scanf("%d",&a[i][j]);
		}
	} 
	for(int i=0;i<m;i++)
	{
		for(int j=0;j<k;j++)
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
