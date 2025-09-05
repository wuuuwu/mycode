#include <bits/stdc++.h>
#include <random>
#define int long long
#define double long double
#define endl '\n'
#define pii pair<int, int>
#define all(x) begin(x), end(x)
#define dbg(x) cout << #x << ": " << x << endl;
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 400 + 10;
const int inf = 1e18;
const int base = 13313;
const int mod = 1000000007;
const int md = 998244353;
const double eps = 1e-9;
using namespace std;

struct ti
{
    int time;
    char id;
    string status;
    int watime = 0;
    bool ac = false;
};
struct Submission {
    int time;       // 提交时间
    string problem; // 题目编号
    string result;  // 提交结果
};

bool cmp(ti a, ti b) {
    return a.time + a.watime * 20 < b.time + b.watime * 20;
}

void solve() {
    // 输入处理部分
    int n, a, b;
    cin >> n >> a >> b;
    int s;
    cin >> s;
    vector<Submission> submissions(s);
    for (int i = 0; i < s; i++) {
        cin >> submissions[i].time >> submissions[i].problem >> submissions[i].result;
    }

    // 基础数据统计（冻结前的解题情况）
    int base_solved = 0;
    int base_penalty = 0;
    map<string, int> wa_count;    // 各题错误次数统计
    map<string, bool> solved;     // 已解出题目记录
    map<string, vector<int>> pending; // 冻结提交记录

    // 处理所有提交记录
    for (const auto& sub : submissions) {
        char problem_char = sub.problem[0];
        string problem_str(1, problem_char);

        if (sub.result == "ac") {
            if (!solved[problem_str]) {  // 确保同一题只计算第一次AC
                solved[problem_str] = true;
                base_solved++;
                base_penalty += sub.time + 20 * wa_count[problem_str];
            }
        } else if (sub.result == "rj") {
            if (!solved[problem_str]) {  // 仅统计AC前的错误提交
                wa_count[problem_str]++;
            }
        } else if (sub.result == "pd") {
            if (!solved[problem_str]) {  // 只保留每个题目的首次冻结提交
                pending[problem_str].push_back(sub.time);
            }
        }
    }

    // 生成候选解列表（各冻结题目的最优解）
    vector<int> candidate;
    for (auto &p : pending) {
        vector<int> &times = p.second;
        sort(times.begin(), times.end());
        int best_penalty = INT_MAX;
        // 计算该题所有可能解冻情况下的最小罚时
        for (int j = 0; j < times.size(); j++) {
            int penalty_here = times[j] + 20 * (wa_count[p.first] + j);
            best_penalty = min(best_penalty, penalty_here);
        }
        candidate.push_back(best_penalty);
    }

    // 排序候选解（贪心策略：优先选择罚时小的题目）
    sort(candidate.begin(), candidate.end());
    
    // 构建前缀和数组用于快速计算
    int m = candidate.size();
    vector<long long> prefix(m+1, 0);
    for (int i = 0; i < m; i++) {
        prefix[i+1] = prefix[i] + candidate[i];
    }

    // 寻找最小解冻题目数
    long long ans = -1;
    for (int x = 0; x <= m; x++) {
        int total_solved = base_solved + x;
        long long total_penalty = (long long)base_penalty + prefix[x];
        
        // 判断是否满足严格优于条件
        if (total_solved > a) {  // 解题数更多
            ans = x;
            break;
        } else if (total_solved == a) {
            if (total_penalty < (long long)b) {  // 解题数相同但罚时更少
                ans = x;
                break;
            }
        }
    }

    // 输出结果
    if (ans == -1) {
        cout << -1 << endl;
    } else {
        cout << ans << endl;
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}    