#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define NO              \
    {                   \
        cout << "NO\n"; \
        return;         \
    }
#define YES              \
    {                    \
        cout << "YES\n"; \
        return;          \
    }
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 2e5 + 10;
const int inf = LLONG_MAX / 2;
const int base = 122 - 97 + 1;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a, b;
    a.emplace_back(-inf);
    b.emplace_back(0);
    for (int i = 0; i < n; i++) // 读入价值
    {
        int x;
        cin >> x;
        a.emplace_back(x);
    }
    for (int i = 0; i < n; i++) // 读入袋子
    {
        int x;
        cin >> x;
        b.emplace_back(x);
    }
    a.emplace_back(-inf); // 末尾加入一个负无穷
    b.emplace_back(0);    // 末尾加入一个0
    n = a.size();

    int last = -666;
    int dp1 = 0, dp2 = 0;
    for (int i = 0; i < n; i++)
    {
        if (b[i] == 1) // 找到一个有包装的
        {
            int ori = i;                       // 起始点
            while (i + 1 < n && b[i + 1] == 1) // 略过所有连续的1
            {
                i++;
            }

            multiset<int> st;
            int sum = 0;
            for (int j = ori - 1; j <= i; j++) // 起始点前一位到连续的最后一位1
            {
                st.insert(a[j]);
                if (st.size() > 2)
                    st.erase(prev(st.end())); // 这个范围内保留前二小元素
            }
            int mn = inf;
            for (int j = ori; j <= i; j++)
            {
                sum += a[j];
                mn = min(mn, a[j]); // 这个范围内最小元素//？
            }

            if (ori - last >= 3)
            {
                int x = max(dp1, dp2) + a[ori - 1] + sum - *st.begin();
                int y = max(dp1, dp2) + a[ori - 1] + sum - *st.begin() - *next(st.begin()) + a[i + 1];
                dp1 = x;
                dp2 = y;
            }
            else
            {
                int x = max(dp1 + a[ori - 1] + sum - *st.begin(), dp2 + sum);
                int y = max(dp1 + a[ori - 1] + sum - *st.begin() - *next(st.begin()) + a[i + 1], dp2 + sum + a[i + 1] - mn);
                dp1 = x;
                dp2 = y;
            }
            last = i;
        }
    }
    cout << max(dp1, dp2) << endl;
}
signed main()
{
    solve();
}