#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N = 2e5 + 10;
int a[N];
int n, m, mod;
struct info
{
    int sums;
    info friend operator+(const info a, const info b)
    {
        info c;
        c.sums = (a.sums + b.sums) % mod;
        return c;
    }
};