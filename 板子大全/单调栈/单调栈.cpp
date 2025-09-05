/*
单调栈：O(n) - 每个元素最多入栈出栈各一次
1. 寻找边界
为每个元素找到最近的边界，使得在边界范围内的所有元素都满足某种单调性条件。

2. 维护单调性
在遍历过程中动态维护数据的单调性，高效处理区间最值问题。

主要使用场景
1. 下一个更大/更小元素
下一个更大元素：单调递减栈

下一个更小元素：单调递增栈

2. 柱状图相关問題
柱状图中最大矩形（本题的应用场景）

接雨水问题

最大矩形面积

3. 滑动窗口最值
维护窗口内的单调性，快速获取窗口最大值/最小值

4. 数组区间问题
找到每个元素作为最小值/最大值的最大区间

*/

#include <bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
#define double long double
#define Tsq ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define dbg(x) cerr << x << ' ';
#define dbg1(x, y) cerr << x << ' ' << y << endl;
#define ce cerr << endl;
const int inf = 1e17;
const int mod = 998244353;
const double eps = 1e-9;
const int N = 1010;

string s[N];
int len[N][N];
int up[N],down[N];
int st[N],ind;

void solve()
{
    int n,m;
    cin>>n>>m;
    for(int i = 1;i<=n;i++)
    {
        cin>>s[i];
        s[i] = ' '+s[i];
    }
    for(int i = 1;i<=n;i++)
    {
        len[i][m] = 1;
        for(int j = m-1;j>=1;j--)
        {
            if(s[i][j] != s[i][j+1])
            {
                len[i][j] = 1;
            }
            else{
                len[i][j] = len[i][j+1]+1;
            }
        }
    }
    int ans = 0;
    for(int j = 1;j<=m;j++)
    {
        //单调栈
        ind = 0;st[0] = 0;
        for(int i = 1;i<=n;i++)
        {
            while(ind > 0&& len[st[ind]][j] >= len[i][j]) ind--;//栈顶元素比现在的长度还长，那么继续
            up[i] = st[ind] + 1;
            ind++;
            st[ind] = i;
        }


        
        ind = 0;
        st[0] = n+1;
        for(int i = n;i>= 1;i--)
        {
            while(ind>0 && len[st[ind]][j]>=len[i][j]) ind--;
            down[i] = st[ind] - 1;
            ind++;
            st[ind] = i;
        }

        for(int i = 1;i<=n;i++)
        {
            int wi = len[i][j],he = down[i] - up[i] + 1;
            ans = max(ans,min(he,wi)*min(he,wi));

        }
    }
    cout<<ans<<endl;
}
signed main()
{
    Tsq;
    int T = 1;
    //cin >> T;
    while (T--)
    {
        solve();
    }
    return 0;
}


//单调栈类型
/*
单调递增栈

stack<int> st;
for (int i = 0; i < n; i++) {
    while (!st.empty() && arr[st.top()] > arr[i]) {
        // 处理栈顶元素
        st.pop();
    }
    st.push(i);
}

单调递减栈
stack<int> st;
for (int i = 0; i < n; i++) {
    while (!st.empty() && arr[st.top()] < arr[i]) {
        // 处理栈顶元素
        st.pop();
    }
    st.push(i);
}
*/