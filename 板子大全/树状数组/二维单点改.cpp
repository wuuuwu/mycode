    #include <iostream>
    using namespace std;
    #define int long long
    const int MAXN = 5000;
    int n, m;                  // 矩阵行列数
    int matrix[MAXN][MAXN];    // 原始矩阵
    int tree[MAXN][MAXN];      // 二维树状数组

    // 计算lowbit
    int lowbit(int x) {
        return x & (-x);
    }

    // 单点更新：(x,y) += val
    void update(int x, int y, int val) {
        for (int i = x; i <= n; i += lowbit(i))
            for (int j = y; j <= m; j += lowbit(j))
                tree[i][j] += val;
    }

    // 前缀和查询：(1,1)到(x,y)的和
    int query(int x, int y) {
        int sum = 0;
        for (int i = x; i > 0; i -= lowbit(i))
            for (int j = y; j > 0; j -= lowbit(j))
                sum += tree[i][j];
        return sum;
    }

    int rangeQuery(int a, int b, int c, int d) {
        return query(c, d) - query(a - 1, d) - query(c, b - 1) + query(a - 1, b - 1);
    }
    // 初始化二维树状数组
    void build() {
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= m; j++)
                update(i, j, matrix[i][j]);
    }

    signed main() {
        // 输入矩阵大小和元素
        cin >> n >> m;

        int op;
        while(cin >> op)
        {
            if(op == 1)
            {
                int x,y,k;
                cin>>x>>y>>k;
                update(x,y,k);
            }
            else{
                int a,b,c,d;
                cin>>a>>b>>c>>d;
                cout<<rangeQuery(a,b,c,d)<<endl;
            }
        }
        return 0;
    }