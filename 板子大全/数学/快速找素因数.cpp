//时间复杂度    O(min(√n, 10⁷))
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int prime[10000000+10];
bool not_prime[10000000+10];
int tot;
//1. 质数筛法预处理 (init函数)
void init()
{
    for(int i=2; i<=10000000; i++)
    {
        if(!not_prime[i])
        {
            tot++;
            prime[tot]=i;
        }
 
        for(int j=1; j<=tot&&(ll)prime[j]*(ll)i<=10000000; j++)
        {
            not_prime[i*prime[j]]=1;
            if(i%prime[j]==0)
            {
                break;
            }
        }
    }
}
map<ll,int>mp;
set<int>s;
//2. 分解质因数过程 (getcnt函数)
ll getcnt(ll x)
{
    ll ans=0;
 
    int pos=0;
    for(int i=1; i<=tot&&(ll)prime[i]*(ll)prime[i]<=x; i++)
    {
        if(x%prime[i]==0)
        {
            ans++;
            s.insert(prime[i]);
            while(x%prime[i]==0)
                x/=prime[i];
        }
        pos=i;
    }
    if(x>1)
        s.insert(x);
    return ans;
}
 
int main()
{
 
   init();
    int t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        s.clear();
        getcnt(n);
        getcnt(n+1);
        cout<<s.size()<<'\n';
 
    }
    return 0;
 
}
