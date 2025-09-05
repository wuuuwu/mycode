#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) x&(-x)
#define int long long
#define ull unsigned long long
const int N = 2e6 + 10;
int INF = 1e18;
int base = 131;
int mod = 998244353;
string s;
int h[N],x[N], p[N];
void hsh(string s)
{
    h[0] = s[0]; 
    x[0] = 1;
    for(int i = 1;i<s.size();i++)
    {
        h[i] = (h[i - 1] * base + s[i])%mod;
        x[i] = x[i - 1] * base;
    }
}
ull get_hash(int l,int r)
{
    if(!l) return h[r];
    else{
        return h[r] - h[l - 1]*x[r - (l-1)];
    }
}
signed main()
{
    int n;
    cin>>n;
    unordered_set<int> unique_hashes; // 使用 unordered_set 存储不同的哈希值
    while(n--)
    {
        string s1;
        cin>>s1;
        hsh(s1);
        unique_hashes.insert(h[s1.size() - 1]);
        
    }
    cout<<unique_hashes.size() << endl;
}