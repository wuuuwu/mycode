#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long
#define PI acos(-1.0)
const int inf = 0x3f3f3f3f;
const int INF = 0x3f3f3f3f3f3f3f3f;
typedef __int128 lll;
const int N = 2e5 + 10;
const int mod = 1000000007;
struct zb
{
    int x, y;
} ld, lu, rd, ru, ul, ud, dl, dr, t, ld2, lu2, rd2, ru2, ul2, ud2, dl2, dr2;
int man(zb a, zb b)
{
    int x = 0;
    x = abs(a.x - b.x) + abs(a.y - b.y);
    return x;
}
vector<zb> a, b, tx1, tx2, shuaxin;
bool cmp1(zb a, zb b)
{
    if (a.x < b.x)
    {
        return true;
    }
    return a.y < b.y;
}
bool cmp2(zb a, zb b)
{
    if (a.x < b.x)
    {
        return true;
    }
    return a.y > b.y;
}
bool cmp3(zb a, zb b)
{
    if (a.x > b.x)
    {
        return true;
    }
    return a.y > b.y;
}
bool cmp4(zb a, zb b)
{
    if (a.x > b.x)
    {
        return true;
    }
    return a.y < b.y;
}
bool cmp5(zb a, zb b)
{
    if (a.y < b.y)
    {
        return true;
    }
    return a.x < b.x;
}
bool cmp6(zb a, zb b)
{
    if (a.y < b.y)
    {
        return true;
    }
    return a.x > b.x;
}
bool cmp7(zb a, zb b)
{
    if (a.y > b.y)
    {
        return true;
    }
    return a.x < b.x;
}
bool cmp8(zb a, zb b)
{
    if (a.y > b.y)
    {
        return true;
    }
    return a.x > b.x;
}
void solve()
{
    a = shuaxin;
    b = shuaxin;
    tx1 = shuaxin;
    tx2 = shuaxin;
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
    {
        cin >> t.x >> t.y;
        a.push_back(t);
    }
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            sort(a.begin(), a.end(), cmp1);
            ld = a[0];
            tx1.push_back(ld);
        }
        if (i == 2)
        {
            sort(a.begin(), a.end(), cmp2);
            lu = a[0];
            tx1.push_back(lu);
        }
        if (i == 3)
        {
            sort(a.begin(), a.end(), cmp3);
            rd = a[0];
            tx1.push_back(rd);
        }
        if (i == 4)
        {
            // ld,lu,rd,ru,ul,ud,dl,dr
            sort(a.begin(), a.end(), cmp4);
            ru = a[0];
            tx1.push_back(ru);
        }
        if (i == 5)
        {
            sort(a.begin(), a.end(), cmp5);
            ul = a[0];
            tx1.push_back(ul);
        }
        if (i == 6)
        {
            sort(a.begin(), a.end(), cmp6);
            ud = a[0];
            tx1.push_back(ud);
        }
        if (i == 7)
        {
            sort(a.begin(), a.end(), cmp7);
            dl = a[0];
            tx1.push_back(dl);
        }
        if (i == 8)
        {
            sort(a.begin(), a.end(), cmp8);
            dr = a[0];
            tx1.push_back(dr);
        }
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> t.x >> t.y;
        b.push_back(t);
    }
    for (int i = 1; i <= n; i++)
    {
        if (i == 1)
        {
            sort(b.begin(), b.end(), cmp1);
            ld2 = b[0];
            tx2.push_back(ld2);
        }
        if (i == 2)
        {
            sort(b.begin(), b.end(), cmp2);
            lu2 = b[0];
            tx2.push_back(lu2);
        }
        if (i == 3)
        {
            sort(b.begin(), b.end(), cmp3);
            rd2 = b[0];
            tx2.push_back(rd2);
        }
        if (i == 4)
        {
            ////ld,lu,rd,ru,ul,ud,dl,dr
            sort(b.begin(), b.end(), cmp4);
            ru2 = b[0];
            tx2.push_back(ru2);
        }
        if (i == 5)
        {
            sort(b.begin(), b.end(), cmp5);
            ul2 = b[0];
            tx2.push_back(ul2);
        }
        if (i == 6)
        {
            sort(b.begin(), b.end(), cmp6);
            ud2 = b[0];
            tx2.push_back(ud2);
        }
        if (i == 7)
        {
            sort(b.begin(), b.end(), cmp7);
            dl2 = b[0];
            tx2.push_back(dl2);
        }
        if (i == 8)
        {
            sort(b.begin(), b.end(), cmp8);
            dr2 = b[0];
            tx2.push_back(dr2);
        }
    }
    for (int i = 0; i < tx1.size(); i++)
    {
        cout << tx1[i].x << " " << tx1[i].y << endl;
    }
    int len = 0, lenmax = 0, lenmin = 1e9;
    for (int i = 0; i < tx1.size(); i++)
    {
        lenmax = 0;
        for (int j = 0; j < tx2.size(); j++)
        {
            len = man(tx1[i], tx2[j]);
            if (len > lenmax)
            {
                lenmax = len;
            }
        }
        if (len < lenmin)
        {
            lenmin = len;
        }
    }
    cout << lenmin << endl;
}

signed main()
{
    toffee;
    int t = 1;
    cin >> t;

    while (t--)
    {
        solve();
    }
    return 0;
}