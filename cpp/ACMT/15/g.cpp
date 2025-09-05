 #include <bits/stdc++.h>
 using namespace std;
 #define Garfield ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
 #define endl "\n"
 #define ll long long
 #define PI acos(-1.0)
 #define E exp(1.0)
 const int inf = 0x3f3f3f3f;
 //const int INF = 0x3f3f3f3f3f3f3f3f;
 const int N = 1e6 + 50;
 const ll mod = 1e9+7;
 const int ovo = 0;
 ll fastPow(ll a, ll n) {
   ll r = 1;
   while(n)
   {
    if(n & 1 == 1) r = (r * a) % mod;
    a = (a * a) % mod;
    n  >>= 1;
   }
   return r;
}
ll D(ll n) {
    ll sum = 0;
    while (n) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
ll check(ll n,ll k)
{
   return D(k*n)==k*D(n);
}
 int main()
 {
    int n;
    cin>>n;
    while(n--)
    {
        ll a,b,k,l,r;
        cin>>a>>b>>k;
        l = fastPow(10,a)%mod,r = fastPow(10,b)%mod;
        ll cnt = 0;
        for(ll i = l;i<r;i++)
        {
         
         if(check(i,k))
         {
            cnt++;
            cnt = cnt % mod;
         }
        }
        
        cout<< cnt<<"\n";
    }
 }
