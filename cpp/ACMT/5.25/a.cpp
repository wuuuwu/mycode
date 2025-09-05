#include <bits/stdc++.h>  // 包含所有标准头文件
#include <limits.h>       // 包含数值极限常量
#include <random>         // 包含随机数相关函数
#define int long long     // 用long long代替int，防止整数溢出
#define double long double // 用long double代替double，提高精度
#define endl '\n'         // 用endl别名简化换行输出
#define pii pair<int, int> // 简化pair<int, int>类型名
// 调试宏：输出变量名及其值（例如dbg(x)输出"x: 123"）
#define dbg(x) cout << #x << ": " << x << endl;
// 调试宏：输出容器名及其所有元素（例如vdbg(v)输出"v: 1 2 3 "）
#define vdbg(v)           \
    cout << #v << ": ";   \
    for (auto &x : v)     \
        cout << x << " "; \
    cout << endl;
const int N = 1e5 + 10;    // 常量定义（备用，当前代码未直接使用）
const int inf = 1e9 + 1;   // 定义无穷大值（备用）
const int base = 122 - 97 + 1; // 字母表大小（备用）
const int mod = 1000000007; // 模数（备用）
const int md = 998244353;   // 另一个模数（备用）
const double eps = 1e-9;   // 浮点数精度阈值（备用）
using namespace std;       // 使用标准命名空间

// 主逻辑函数
void solve()
{
    int n;
    scanf("%d", &n);       // 读取石子堆数量n
    vector<int> a(n);      // 存储各堆石子数的数组
    for (int i = 0; i < n; ++i) {
        scanf("%d", &a[i]); // 读取每堆的石子数
    }
    sort(a.begin(), a.end()); // 对石子堆按石子数排序（便于后续二分查找）

    // 前缀异或数组：prefix_xor[i]表示前i个元素（a[0]~a[i-1]）的异或和
    vector<int> prefix_xor(n + 1, 0);
    for (int i = 0; i < n; ++i) {
        prefix_xor[i + 1] = prefix_xor[i] ^ a[i]; // 递推计算异或和
    }

    const int B = sqrt(n); // 分块阈值（平衡时间复杂度，取根号n）
    vector<string> ans(n); // 存储每个x对应的结果（"Alice"或"Bob"）

    // 遍历所有可能的x（1 ≤ x ≤ n）
    for (int x = 1; x <= n; ++x) {
        int m = x + 1; // 当前x对应的模数m（SG值计算需要m = x+1）
        int xor_sum = 0; // 所有堆SG值的异或和

        // 分块处理：当m较小时（m ≤ B），直接遍历计算
        if (m <= B) {
            for (int num : a) {
                // 每堆的SG值为num % m，累异或求和
                xor_sum ^= (num % m);
            }
        } 
        // 当m较大时（m > B），利用排序和前缀数组优化计算
        else {
            // 找到第一个大于等于m的元素的位置p（前p个元素均 < m）
            int p = lower_bound(a.begin(), a.end(), m) - a.begin();
            // 前p个元素的SG值等于自身（因为num < m时，num % m = num）
            xor_sum = prefix_xor[p]; 

            // 处理剩余元素（num ≥ m，需计算num % m）
            for (int i = p; i < n; ++i) {
                xor_sum ^= (a[i] % m); // 累异或求和
            }
        }

        // 根据异或和判断胜负：非零则Alice赢，否则Bob赢
        ans[x - 1] = (xor_sum != 0) ? "Alice" : "Bob";
    }

    // 输出所有x对应的结果
    for (int i = 0; i < n; ++i) {
        printf("%s ", ans[i].c_str());
    }
    puts(""); // 换行
}

// 主函数
signed main()
{
    ios::sync_with_stdio(false); // 关闭输入输出同步，加速
    cin.tie(0);                  // 解除cin与cout绑定，加速
    cout.tie(0);
    int t = 1;                   // 测试用例数量（固定为1）
    // cin >> t;                 // 若需要多测试用例可取消注释
    while (t--)                  // 执行测试用例
        solve();
    return 0;
}