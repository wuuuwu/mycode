#include<bits/stdc++.h>

const int N = 1e6 + 10;
using namespace std;
#define ll long long
ll m,n;
ll pre[N];

void chu(int n)
{
    for(int i = 0;i<=n;i++) pre[i] = i;//每个人都是自己的牢大
}

int gen(int key) //压缩路径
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
    int N,M;
    cin>>N>>M;
    chu(N);
    while(M--)
    {
        int op,l,r;
        cin>>op>>l>>r;
        if(op == 1)
        {
            unite(l,r);
        }
        if(op == 2)
        {
            if(gen(l) == gen(r))
            {
                cout<<'Y'<<'\n';
            }
            else{
                cout<<'N'<<'\n';
            }
        }
    }
}