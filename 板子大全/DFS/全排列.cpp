#include<bits/stdc++.h>
#include<random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int,int>
#define all(x) begin(x), end(x)
#define dbg(x) cout<<#x<<": "<<x<<endl;
#define vdbg(v) cout<<#v<<": ";for(auto& x:v)cout<<x<<" ";cout<<endl;
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;
vector<string> ans;
void dfs(vector<int>& vis,vector<int>&nums,vector<int>&cur)
{
    int n = nums.size();
    if(cur.size() == vis.size())
    {
        string s = "";
        for(auto& it:cur)
        {
            s += to_string(it);
        }
        ans.push_back(s);
        return;
    }

    for(int i = 0;i<n;i++)
    {
        if(!vis[i])
        {
            vis[i] = 1;
            cur.push_back(nums[i]);

            dfs(vis,nums,cur);

            vis[i] = 0;
            cur.pop_back();
        }
    }

}
void solve() {
    int n;
    cin>>n;
    vector<int> nums(n);
    for(int i = 0;i<n;i++) cin>>nums[i];
    vector<int> vis(n,0);
    vector<int> cur;
    ans.clear();
    dfs(vis,nums,cur);

    for(int i = 0;i<ans.size();i++)
    {
        cout<<ans[i]<<endl;
    }

}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}