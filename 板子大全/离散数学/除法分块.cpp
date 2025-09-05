#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e6 + 10;
vector<int> pri;
bool not_prime[N];

void pre(int n) {
  for (int i = 2; i <= n; ++i) {
    if (!not_prime[i]) {
      pri.push_back(i);
    }
    for (int pri_j : pri) {
      if (i * pri_j > n) break;
      not_prime[i * pri_j] = true;
      if (i % pri_j == 0) {
        // i % pri_j == 0
        // 换言之，i 之前被 pri_j 筛过了
        // 由于 pri 里面质数是从小到大的，所以 i 乘上其他的质数的结果一定会被
        // pri_j 的倍数筛掉，就不需要在这里先筛一次，所以这里直接 break
        // 掉就好了
        break;
      }
    }
  }
}
map<int,int> mp,mp2;
void solve(){
    int n;
    cin>>n;
    int maxx=0;
    vector<int> a(n);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
        mp[a[i]]++;
        //maxx = max(maxx,a[i]);
    }
    
   
    for(int i = 0;i<n;i++)
    {
        pre(a[i]);
        //mp2 = mp;
        int ans = 0;
        for(auto [x,y]:mp)
        {
            if(x>i) break;
            if(!not_prime[x])
            {
                ans+=y;
            }
        }
        ans--;
        cout<<ans<<endl;
    }
}

int main() {
    solve();
    return 0;
}