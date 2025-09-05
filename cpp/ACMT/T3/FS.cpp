#include<bits/stdc++.h>
using ll = long long;
using namespace std;

int main()
{
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int x, y;
        cin >> x >> y;
        vector<int> a(x);
        unordered_map<int, int> m;
        for (auto& it : a) cin >> it;
        for (int i = 0; i < x; i++)
        {
            m[a[i]]++;
        }
        vector<int> aa;
        for (const auto& [key, value] : m) {
            if (value >= y)
            {
                aa.push_back(key);
            }
        }
        sort(aa.begin(), aa.end());
        if (!aa.empty())
        {
            int x1 = aa[0];
            reverse(aa.begin(), aa.end());
            int x2 = aa[0];
            // 使用aa.size()获取vector元素个数
            if (x2 - x1 == aa.size())
            {
                cout << x1 << " " << x2 << endl;
            }
            else {
                vector<vector<int>> b;
                int cnt = 0;
                int max = 0;
                int num1 = 0;
                for (int i = 0; i < aa.size(); i++)
                {
                    // 初始化内层vector
                    if (num1 >= b.size()) {
                        b.push_back(vector<int>());
                    }
                    if (i + 1 < aa.size() && aa[i] == aa[i + 1] - 1)
                    {
                        b[num1].push_back(aa[i]);
                        cnt++;
                    }
                    else
                    {
                        if (cnt > max) {
                            max = cnt;
                        }
                        num1++;
                        cnt = 0;
                    }
                }
            }
        }
        else {
            cout << "-1" << endl;
        }
    }
    return 0;
}