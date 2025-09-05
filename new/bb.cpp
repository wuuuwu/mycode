#include <bits/stdc++.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define all(x) begin(x), end(x)
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;
struct ti
{
    int time;
    char id;
    string status;
    int watime = 0;
    bool ac = false;
};
bool cmp(ti a, ti b)
{
    return a.time + a.watime * 20 < b.time + b.watime * 20;
}
void solve()
{
    int n, a, b;
    cin >> n >> a >> b;
    int s;
    cin >> n;
    vector<ti> v(n);
    vector<ti> v1;
    int a2 = 0,b2 = 0;
    for(int i = 0;i<n;i++)
    {
        cin >> v[i].time >> v[i].id >> v[i].status;
        if(v[i].status == "rj")
        {
            v[i].watime ++;
        }
        if(v[i].status == "ac"&&!v[i].ac)
        {
            a2++;
            b2 += v[i].time + v[i].watime*20;
            v[i].ac = true;
        }
        if(v[i].status == "pd")
        {
            v1.push_back(v[i]);
        }
    }
    sort(v1.begin(),v1.end(),cmp);
    if(a2>a)
    {
        cout<<"0"<<endl;
    }
    if(a2 == a&&b2<=b)
    {
        cout<<"0"<<endl;
    }
    if(a2 == a&&b2>b)
    {
        if(v1.size() == 0)
        {
            cout<<"-1"<<endl;
        }
        else{
            cout<<"1"<<endl;
        }
    }
    if(a2<a){
        if(v1.size() == 0)
        {
            cout<<"-1"<<endl;
        }
        else{
            if(v1.size() + a2 == a)
            {
                for(int i = 0;i<v1.size();i++)
                {
                    b2 += v1[i].time;
                }
                if(b2<=b)
                {
                    cout<<v1.size()<<endl;
                }
                else{
                    cout<<"-1"<<endl;
                }
            }
            if(v1.size() + a2 > a)
            {
                for(int i = 0;i<v1.size();i++)
                {
                    a2++;
                    b2 += v1[i].time;
                    if(a2 == a&&b2<b)
                    {
                        cout<<i+1<<endl;
                        break;
                    }
                    if(a2 == a&&b2>=b)
                    {
                        cout<<i+1+1<<endl;
                        break;
                    }
                }
            }
            if(v1.size() + a2 < a)
            {
                cout<<"-1"<<endl;
            }
        }
    }

}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}