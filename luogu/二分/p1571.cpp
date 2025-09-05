#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
int  m,n,x,y;
int  a[100010],b[100010];
using namespace std;
int main()
{
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    scanf("%d",&a[i]);
    for(int i=1;i<=m;i++)
    scanf("%d",&b[i]);
    sort(b+1,b+m+1);
    for(int i=1;i<=n;i++)
    {
        y=lower_bound(b+1,b+m+1,a[i])-b;
        if(b[y]==a[i])
        cout<<a[i]<<" ";
    }
    return 0;
}