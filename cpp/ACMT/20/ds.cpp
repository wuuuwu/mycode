#include<cstdio>
#include<iostream>
using namespace std;
const int Maxn=150000+23,inf=0x3f3f3f3f;
int f[Maxn],n,m,ans;
inline int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')w=-1;ch=getchar();}
	while(ch>='0' && ch<='9')s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*w;
}
int find(int x)
{
	if(f[x]==x)return x;
	return f[x]=find(f[x]);
}
inline void uni(int x,int y)
{
	f[find(x)]=find(y);
}
int main()
{
	n=read(),m=read();
	for(int i=1;i<=n*3;++i)
	f[i]=i;
	for(int i=1;i<=m;++i)
	{
		int opt=read(),x=read(),y=read();
		if(x>n ||y>n || x==y && opt==2){ans++;continue;}
		if(opt==1)
		{
			if(find(x)==find(y+n) || find(x+n)==find(y))
			{ans++;continue;}
			uni(x,y);
			uni(x+n,y+n);
			uni(x+n+n,y+n+n);
		}
		else
		{
			if(find(x)==find(y) || find(y)==find(x+n))
			{ans++;continue;}
			uni(x,y+n);
			uni(x+n,y+n+n);
			uni(x+n+n,y);
		}
	}
	printf("%d\n",ans);
	return 0;
}