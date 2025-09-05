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
 int main()
 {
    int a[10][10];

    vector<int> v[105];
    int n,m;
    cin>>n>>m;
    for(int i = 1;i<=m;i++)
    {
        int from,to;
        cin>>from>>to;
        v[from].push_back(to);
        v[to].push_back(from);
    }
    
 }