// #include<bits/stdc++.h>
// using namespace std;
// const int maxn = 450;

// int N;
// int c[maxn][maxn];
// int f[1<<20][20];

// int main(){

//     cin>>N;

//     for(int i = 0;i<N;i++)
//     {
//         for(int j = 0;j<N;j++)
//         {
//             cin>>c[i][j];
//         }
//     }

// }

#include<bits/stdc++.h>
using namespace std;
int ans=0x7f7f7f7f,f[1500000][20],n,m,x,dis[20][20];
int main()
{
	scanf("%d",&n);
	for(int i=0;i<n;i++)//从零开始存储
	{
		for(int j=0;j<n;j++)
		{
			if(i==j){
				scanf("%d",&x);
				continue;
			}
			scanf("%d",&x);
			dis[i][j]=x;
		}
	}
	memset(f,0x3f,sizeof(f));//初始化
	f[1][0]=0;//代表第一位已经遍历过
	for(int s=0;s<(1<<n);s++)
	{
		for(int i=0;i<n;i++)
		{
			if(f[s][i]<0x3f3f3f3f)//由于这是用自己更新别人的dp，所以先找被遍历过的点去更新别人
			{
				for(int j=0;j<n;j++)
				{
					if(((s>>j)&1)==0)//由于这里j包括为0的情况（二进制最后一位）因而上面的循环变量都要从0开始 
					{
						int news=s|(1<<j);
						f[news][j]=min(f[news][j],f[s][i]+dis[i][j]);
					}
				}
			}
		}
	}
	for(int i=0;i<n;i++)//找一遍最大值
	{
//		cout<<f[(1<<n)-1][i]+dis[i][0]<<endl;
		ans=min(ans,f[(1<<n)-1][i]+dis[i][0]);//注意这里二进制全是1的是（1<<n）-1，要减一！！！；
	}
	printf("%d\n",ans);
	return 0;
}