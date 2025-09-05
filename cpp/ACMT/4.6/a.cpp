#include <bits/stdc++.h>
#include <limits.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 1e5 + 10;
const int inf = 1e9 + 1;
const int base = 122 - 97 + 1;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

void solve()
{
    // freopen("evacuation.in","r",stdin);
    // freopen("evacuation.out","w",stdout);
    while (1)
    {
        string s, kong;
        getline(cin, s);
        if (!s.empty())
        {
            //  int lian = 0;
            vector<string> kkk(120);
            int lian = 0;
            int flag = 0;
            string temp;
            for (int i = 0; i < s.size(); i++)
            {

                if (s[i] >= 'A' && s[i] <= 'Z') // 是大写
                {
                    int len = 0;
                    for (int j = i + 1; j < s.size(); j++)
                    {
                        if (s[j] < 'a' || s[j] > 'z') // 如果不是小写字母
                        {
                            if (s[j] <= 'Z' && s[j] >= 'A') // 是大写字母
                            {
                                goto NEXT; // 结束
                            }
                            // else{

                            // }
                            else if (s[j] > 122 || s[j] < 97) // 是结尾
                            {
                                if (len > 1)
                                {
                                    string asd;
                                    for (int k = i; k <= j; k++)
                                    {
                                        if (flag == 1)
                                        {
                                            if (temp.size() != 0)
                                            {
                                                kong += temp;
                                                kkk[lian].append(temp);
                                                temp = "";
                                            }
                                            kong.push_back(s[k]);
                                            kkk[lian].push_back(s[k]);
                                        }
                                        else
                                        {

                                            asd.push_back(s[k]);
                                        }
                                        temp = asd;
                                    }
                                    i = j;
                                    lian++;
                                    flag = 1;
                                    break;
                                }
                                else
                                {
                                    flag = 0;
                                    goto NEXT;
                                }
                            }
                        }
                        else
                        {
                            len++;
                        }
                    }
                }
            NEXT:;
            }
            for (int i = 0; i < kkk.size(); i++)
            {
                cout << kkk[i];
            }

            // cout << kong << endl;
        }
        else
        {
            return;
        }
        cout << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    // cin >> t;
    while (t--)
        solve();
    return 0;
}