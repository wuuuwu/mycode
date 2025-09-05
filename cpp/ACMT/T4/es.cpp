#include <bits/stdc++.h>
using namespace std;

// 优化输入输出流同步
#define FAST_IO              \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)

#define endl '\n'
#define int long long

const int N = 5000;
const int mod = 1000000007;

// 定义资源结构体
struct Resource
{
    int money; // 资源成本
    int room;  // 资源容量
    int id;    // 资源编号
    bool used; // 资源是否已被使用
};

// 按资源容量从大到小排序
bool cmpByRoom(const Resource &a, const Resource &b)
{
    return a.room > b.room;
}

// 按物品容量从大到小排序
bool cmpByCapacity(int a, int b)
{
    return a > b;
}

void solve()
{
    int n, m;
    cin >> n >> m;

    int capacities[n];
    for (int i = 0; i < n; i++)
    {
        cin >> capacities[i];
    }

    Resource resources[m];
    for (int i = 0; i < m; i++)
    {
        cin >> resources[i].money;
    }
    for (int i = 0; i < m; i++)
    {
        cin >> resources[i].room;
        resources[i].id = i;
        resources[i].used = false;
    }

    // 对物品容量和资源容量进行排序
    sort(capacities, capacities + n, cmpByCapacity);
    sort(resources, resources + m, cmpByRoom);

    // 检查是否存在物品容量大于最大资源容量
    if (capacities[0] > resources[0].room)
    {
        cout << "impossible" << endl;
        return;
    }

    for (int i = 0; i < n; i++)
    {
        int minCost = LLONG_MAX; // 初始化最小成本为最大值
        int minIndex = -1;       // 初始化最小成本资源的索引为 -1

        // 遍历所有资源，寻找满足容量需求且成本最低的未使用资源
        for (int j = 0; j < m; j++)
        {
            if (!resources[j].used && resources[j].room >= capacities[i] && resources[j].money < minCost)
            {
                minCost = resources[j].money;
                minIndex = j;
            }
        }

        // 若未找到合适的资源，输出 "impossible" 并返回
        if (minIndex == -1)
        {
            cout << "impossible" << endl;
            return;
        }

        // 标记该资源已被使用，并输出其编号
        resources[minIndex].used = true;
        cout << resources[minIndex].id;
        if (i < n - 1)
        {
            cout << " ";
        }
    }
    cout << endl;
}

signed main()
{
    FAST_IO;
    int t;
    t = 1;
    while (t--)
    {
        solve();
    }
    return 0;
}