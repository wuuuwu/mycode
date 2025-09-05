#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
typedef __int128 lll;
const int N = 2e3 + 10;
const int mod = 1000000007;
struct c
{
    int nixu;
    int index;
    int num;
} a[N];
int idx;

bool cmp(c a, c b)
{
    if (a.nixu > b.nixu)
        return true;
    if (a.nixu == b.nixu && a.num < b.num)
    {
        return true;
    }
    return false;
}
int b[N];
void solve()
{
    idx = 0;
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        a[i].index = i;
        a[i].num = x;
        b[i] = x; // 存储原数组，待会要用
        a[i].nixu = 0;
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
        {
            if (a[i].num > a[j].num)
                a[i].nixu++; // 求逆序数
        }
    }
    int lj = 0;
    sort(a + 1, a + n + 1, cmp);
    idx = a[1].index; // 找到逆序数最大的下标
    int temp = a[1].nixu;
    int temp1 = a[1].nixu;
    for (int i = a[1].index; i <= n; i++) // 寻找它移动到哪里后产生的逆序数最少
    {

        if (b[i] > a[1].num)
        {
            a[1].nixu--;
        }
        if (b[i] < a[1].num)
        {
            a[1].nixu++;
        }
        if (a[1].nixu > temp)
        {
            idx = i;
            temp = a[1].nixu;
        }
    }
    if (temp1 == 0)
    {
        cout << "1 1" << endl;
        return;
    }
    cout << a[1].index << " " << idx << endl;
}

signed main()
{
    toffee;
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}