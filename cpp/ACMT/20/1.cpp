#include<bits/stdc++.h>
#define ll long long
const int N = 1e6 + 10;
using namespace std;
ll m,n;
ll pre[N];

void chu(int n)
{
    for(int i = 0;i<=n;i++) pre[i] = i;//每个人都是自己的牢大
}

int gen(int key)
{
    if(pre[key] == key) return key;
    return pre[key] = gen(pre[key]);
}

void unite(int x, int y)
{
    int gen_x = gen(x);
    int gen_y = gen(y);
    if(gen_x!=gen_y) pre[gen_x] =gen_y; 
}
int main()
{
    cin>>m>>n;
    chu(m*n);
    ll k;
    cin>>k;
    for(int i = 0;i<k;i++)
    {
        int x,y;
        cin>>x>>y;
        unite(x,y);
    }
    for(int i = 1;i<=m*n;i++)
    {
        if(i!=gen(i))
        {
            pre[i] = 0;
        }
        //pre[i] = gen(i);
    }
    ll ans = 0;
    for(int i = 1;i<=m*n;i++)
    {
        if(pre[i]>0)ans++;
    }
    cout<<ans;
}