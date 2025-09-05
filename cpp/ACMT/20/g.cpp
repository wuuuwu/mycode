#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<string>
#define ll long long
using namespace std;
ll n,m,i,j,u,v,total;
int flag = 0;
struct edge{
    ll start,to;
    ll time;
}bian[2000005];
ll f[100000];
long long ans;

ll find(ll x)//并查集部分
{
    if (f[x]==x) return x;
    else 
    {
        f[x]=find(f[x]);
        return f[x];
    }	
}

bool cmp(edge a,edge b)
{
    return a.time<b.time;
}

inline void kruskal()//最小生成树
{
    
    for(ll i=1;i<=m;i++)
    {
        u=find(bian[i].start);
        v=find(bian[i].to);
        if(u==v) continue;//判断在不在同一个并查集里面，在就下一个循环
            ans += bian[i].time;//不在，就加上
            f[u]=v;//连接两个并查集
            total++;
            if(total==n-1) break;//当形成了最小生成树后，退出（之后做的也没用了）
            
    }
    if(total < n-1) flag = 1;
} 
int main()
{
    int l;
    cin>>l;
    n =l; //节点数
    m = (l-1)*(l)/2; //边数
    for(i=1;i<=l;i++) f[i]=i; //初始化
    for(int i = 1;i<=l;i++)
    {
        for(int j = 1;j<=l;j++)
        {
            int xxx;
            cin>>xxx;
            if(j>i){
            bian[i].start = i;
            bian[i].to = j;
            bian[i].time = xxx;
            }
        }
    }
    sort(bian+1,bian+m+1,cmp);//快排
    kruskal();
   
    
    cout<<ans;
    return 0;
}