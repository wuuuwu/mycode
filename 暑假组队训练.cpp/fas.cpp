// #include <bits/stdc++.h>
// using namespace std;
// #define toffee               \
//     ios::sync_with_stdio(0); \
//     cin.tie(0);              \
//     cout.tie(0)
// #define endl '\n'
// #define int long long
// #define PI acos(-1.0)
// const int inf = 0x3f3f3f3f;
// const int INF = 0x3f3f3f3f3f3f3f3f;
// typedef __int128 lll;
// const int N = 2e5 + 10;
// const int mod = 1000000007;
// /*
// */
// struct node
// {
//     int w,
//     l,//第l个字符
//     c;//尾部已经出现的辅音
// };

// inline bool check(char ch)
// {
//     return ch == 'A' || ch == 'E' || ch == 'I' ||
//            ch == 'O' || ch == 'U' || ch == 'Y';
// }
// queue<node> q;
// int n;
// int bfs(vector<string> &word, vector<array<array<int, 3>, 4>> &dist)
// {
//     while(!q.empty())
//     {
//         auto [w,l,c] = q.front();
//         q.pop();
//         int d = dist[w][l][c];
//         if(w == n) return d;

//         if(w>0)
//         {
//             const string &W = word[w-1];
//             if(l<3 && l<(int)W.size())
//             {
//                 int c1 = (string("AEIOUY").find(W[l])!=string::npos ? 0 : c+1);
//                 if(c1<=2 && dist[w][l+1][c1]<0)
//                 {
//                     dist[w][l+1][c1] = d+1;
//                     q.push({w,l+1,c1});
//                 }
//             }
//         }
//         if(w<n)
//         {
//             const string &W2 = word[w];
//             int c2 = (string("AEIOUY").find(W2[0])!=string::npos ? 0: c+1);
//             if(c2 <= 2 && dist[w+1][1][c2] < 0)
//             {
//                 dist[w+1][1][c2] = d+1;
//                 q.push({w+1,1,c2});
//             }
//         }
//     }
//     return -1;
// }

// void solve()
// {
    
//     cin >> n;
//     vector<array<array<int, 3>, 4>> dist(n);
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 1; j <= 3; j++)
//         {
//             for (int k = 0; k <= 2; k++)
//             {
//                 dist[i][j][k] = 1;
//             }
//         }
//     }
//     vector<string> word(n);
//     for (int i = 0; i < n; i++)
//     {
//         cin >> word[i];
//     }
//     dist[0][1][0] = 0;
//     q.push({0,1,0});
//     int ans = bfs(word,dist);
//     if (ans < 0) cout << "*\n";
//     else         cout << ans << "\n";
// }

// signed main()
// {
//     toffee;
//     int t = 1;
//     // cin >> t;

//     while (t--)
//     {
//         solve();
//     }
//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;
#define toffee               \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0)
#define endl '\n'
#define int long long

// 状态节点
struct Node {
    int w, l, c;
};

// 判断元音
inline bool isVowel(char ch) {
    return ch=='A' || ch=='E' || ch=='I' ||
           ch=='O' || ch=='U' || ch=='Y';
}

// BFS 求最短“可发音缩写”长度
int bfs(const vector<string>& words) {
    int n = words.size();
    // dist[w][l][c]: 到状态 (w,l,c) 的最短步数；-1 表示未访问
    vector<array<array<int,3>,4>> dist(n+1);
    for (int w = 0; w <= n; w++) {
        for (int l = 1; l <= 3; l++) {
            for (int c = 0; c <= 2; c++) {
                dist[w][l][c] = -1;
            }
        }
    }

    queue<Node> q;
    // 起点：尚未取任何字母，下一步要取第1个字符，尾部辅音计数=0
    dist[0][1][0] = 0;
    q.push({0,1,0});

    while (!q.empty()) {
        auto [w,l,c] = q.front(); q.pop();
        int d = dist[w][l][c];

        // 终点：已经处理完所有单词
        if (w == n) return d;

        // —— 转移1：继续当前单词（如果已取至少1个字母）
        if (w > 0) {
            const string& W = words[w-1];
            // 还能再取一个字母吗？不能超过 3，也不能越界
            if (l < 3 && l < (int)W.size()) {
                int c1 = isVowel(W[l]) ? 0 : c+1;
                if (c1 <= 2 && dist[w][l+1][c1] < 0) {
                    dist[w][l+1][c1] = d + 1;
                    q.push({w, l+1, c1});
                }
            }
        }

        // —— 转移2：跳到下一个单词，取它的第1个字母 —— 
        if (w < n) {
            const string& W2 = words[w];
            int c2 = isVowel(W2[0]) ? 0 : c+1;
            if (c2 <= 2 && dist[w+1][1][c2] < 0) {
                dist[w+1][1][c2] = d + 1;
                q.push({w+1, 1, c2});
            }
        }
    }

    // BFS 结束还没到 w==n，即无解
    return -1;
}

void solve() {
    int n;
    cin >> n;
    vector<string> words(n);
    for (int i = 0; i < n; i++) {
        cin >> words[i];
    }

    int ans = bfs(words);
    if (ans < 0) cout << "*\n";
    else         cout << ans << "\n";
}

signed main() {
    toffee;
    solve();
    return 0;
}
