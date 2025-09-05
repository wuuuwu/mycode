#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
#define endl '\n'
const int N = 200000+5;

int d[N];

void init(int n)
{
    for(int i = 1;i<=n;i++)
    {
        for(int j = i;j<=n;j+=i)
        {
            d[j]++;
        }
    }
}

#define lc (x<<1)  // 左子节点编号 = 2*x
#define rc (x<<1|1) // 右子节点编号 = 2*x+1
#define mid ((l+r)>>1) // 区间中点

int n,q;
int x,y;
int a[N];   //原数组
int s[N*4];  //线段树

void build(int x,int l,int r)
{
    if(l == r)
    {
        s[x] = (a[l]>a[l+1]?l:0);
        return;
    }

    build(lc,l,mid);
    build(rc,mid+1,r);
    s[x] = __gcd(s[lc],s[rc]);
}

void upd(int x,int l,int r,int p,int v)
{
    if(l == r)
    {
        s[x] = v;
        return;
    }
    if(p<=mid) upd(lc,l,mid,p,v);
    else upd(rc,mid+1,r,p,v);
    s[x] = __gcd(s[lc],s[rc]);
}

void solve(){
    cin>>n>>q;
    for(int i = 1;i<=n;i++)
        cin>>a[i];
    if(n == 1)
    {
        cout<<1<<endl;
        while(q--)
        {
            cin>>x>>y;
            cout<<1<<endl;
        }
        return;
    }

    build(1,1,n-1);

    cout<<(s[1]==0? n:d[s[1]])<<endl;
    while(q--)
    {
        cin>>x>>y;
        if(x>1)
        {
            bool f1 = (a[x-1]>a[x]);
            bool f2 = (a[x-1]>y);
            if(f1!=f2)
            {
                upd(1,1,n-1,x-1,f2?(x-1):0);
            }
        }
        if(x<n)
        {
            bool f1 = (a[x]>a[x+1]);
            bool f2 = (y>a[x+1]);
            if(f1!=f2)
            {
                upd(1,1,n-1,x,f2?x:0);
            }
        }
        a[x] = y;
        cout<<(s[1] == 0? n:d[s[1]])<<endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    init(200000);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}

// n - n / 2 - n / 3 - n / 5 - n / 7 + n / 6 + n /10 + n / 14 + n / 15 + n / 21 + n / 35 - n / 30 - n / 42 - n / 70 - n / 105 + n / 210;