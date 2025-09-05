#include <bits/stdc++.h>
using namespace std;
#define Garfield ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
#define endl "\n"
#define ll long long
#define PI acos(-1.0)
#define E exp(1.0)
const int inf = 0x3f3f3f3f;
const int N = 1e6 + 50;
const int ovo = 0;
vector<ll> a(N);
vector<ll> dif(N, 0);
vector<ll> sum(N, 0);
int main()
{
    Garfield;
    int reci, t, q;
    cin >> reci >> t >> q;
    // 差分
    for (int i = 0; i < reci; i++)
    {
        int l, r;
        cin >> l >> r;
        dif[l] += 1;
        dif[r + 1] -= 1;
    }
    // 还原
    a[0] = dif[0];
    for (int i = 1; i < N; i++)
    {
        a[i] = a[i - 1] + dif[i];
    }
    // 前缀和
    for (int i = 1; i < N; i++)
    {
        if (a[i] >= t)
        {
            sum[i] = sum[i - 1] + 1;
        }
        else
        {
            sum[i] = sum[i - 1];
        }
    }
    int x;
    for (int i = 0; i < q; i++)
    {
        int l, r;
        cin >> l >> r;

        if (l == 0)
        {
            x = sum[r];
        }
        else
        {
            x = sum[r] - sum[l - 1];
        }
        cout << x << "\n";
    }
}
/*
for(int i = 0;i<q;i++)
{
    int cnt = 0;
    int l,r;
    cin>>l>>r;
    int x;
    if(l>0)
    {
        x = sum[r]-sum[l-1];
    }
    if(l==0)
    {
        x = sum[r];
    }

    if(x >=t)
    {
        cnt++;
    }
    cout<<cnt<<"\n";
}
*/
