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
 vector<int> g[N];
 int flag[N];
 queue<int> q;
void dfs(int now)
{
    while(q.size())
    {
        q.push(now);
        flag[now] = 1;
        cout << now << ' '; 
        
        {
            q.pop();

            for(auto it : g[now])
            {
                if(flag[it] == 0)
                {
                    q.push(it);
                }
            }
        }
    }
    
}
 
 void solved()
 {
    int n,m;
    cin>>n>>m;
    int cnt = 0;
    //存图
    for(int i =0 ;i < m; ++i) 
    {
        int from,to;
        cin>>from>>to;
        g[from].push_back(to);
        g[to].push_back(from);
    }
    //遍历图
    for(int i = 1;i<=n;++i)
    {
        if(flag[i]==0)
        {
            dfs(i);
            cnt++;
        }
    }
    cout<<cnt;
 }
 int main()
 {
    solved();
 }