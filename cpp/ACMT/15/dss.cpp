#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(0);
    int n;
    cin >> n;
    vector<int>num(n);
    //stack<pair<int, int>>s;
    //读取
    for (int i = 0; i < n; i++)
    {
        cin >> num[i];
    }
    //前后缀和思想
    vector<int>maxval(n);
    vector<int>minval(n);
    maxval[0] = num[0];
    for (int i = 1; i < n; i++)
    {
        maxval[i] = max(maxval[i - 1], num[i]);
    }
    minval[n - 1] = num[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        minval[i] = min(minval[i + 1], num[i]);
    }
    int ans = 1;
    for (int i = 0; i < n - 1; i++)
    {
        if (maxval[i] <= minval[i + 1])ans++;
    }
    cout << ans << endl;
}