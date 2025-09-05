#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define LL long long
const int N = 5e5 + 5;
int n, m, a[N], b[N];
void solve()
{
    LL n,k;
    cin>>n>>k;
   
    auto ck=[&](LL n)
    {
        LL sum=0,num,to,d;
        while(n)
        {
            num=(n-1)/k+1;
            to=(num-1)*k;
            d=(n-to+num-1)/num;
            n-=d*num;
            sum+=d;
        }
        return sum;
    };
    LL d=ck(n);
   
    LL ans;
    if(k>=n){
        ans=n;
        cout<<ans<<"\n";
        return;
    }
    if(d<=k||d-k>=2e6){
            LL l=n-((n-1)/k+1)+1,r=n;
            while(l<r)
            {
                LL mid=(l+r)>>1;
                if(ck(mid)==d) r=mid;
                else l=mid+1; 
            }
            ans=l;
            cout<<ans<<"\n";
            return;
     }
    d-=k;
    LL p=k+1;
    for(int i=2;i<=d;i++){
        LL x=(k*p+k-1)/(k-1);
        p=x; 
    }
    ans=p+1;
    cout<<ans<<"\n";
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> T;
    while (T--)
        solve();
}