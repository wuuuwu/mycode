// #include <bits/stdc++.h>
// using namespace std;
// int num[10] = {521,256,128,64,32,16,8,4,2,1};
// bool check(int n)
// {
//     for(int i = 0;i<10;i++)
//     {
//         if(n - num[i]==0)
//         {
//             return 1;
//         }
//     }
//     return 0;
// }
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int n;
//     while(cin>>n)
//     {
//         int cnt = 0;
//         for(int i = 0;i<10;i++)
//         {
//             if(n-num[i]==0)
//             {
//                 cnt++;
//                 // cout<<"Kiki"<<endl;
//                 break;
//             }
//             if(n - num[i]>0)
//             {
//                 if(check(n-num[i]))
//                     continue;
//                 else
//                 {
//                     n-=num[i];
//                     cnt++;
//                 }

                
//             }
//         }
//         if(cnt%2==0)
//             cout<<"Cici"<<endl;
//         else
//             cout<<"Kiki"<<endl;
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     const int N = 100;            // 你可以改成 200, 500 ……  
//     vector<bool> win(N+1, false);
//     win[1] = false;               // 边界

//     // 从 2 开始，逐个算
//     for (int n = 2; n <= N; n++) {
//         bool w = false;
//         // 枚举真因子 d
//         for (int d = 2; d * d <= n; d++) {
//             if (n % d == 0) {
//                 // d 是因子，n-d
//                 if (!win[n - d]) { w = true; break; }
//                 int d2 = n / d;
//                 if (d2 != d && d2 < n && !win[n - d2]) { w = true; break; }
//             }
//         }
//         // 还有一种情况：n 本身是合数，但小于 sqrt(n) 没找到因子
//         // 上面循环已抓住所有 d, d2
//         win[n] = w;
//     }

//     // 输出表格：n, win/lose
//     cout << " n | result\n";
//     cout << "-----------\n";
//     for (int n = 1; n <= N; n++) {
//         cout << setw(2) << n << " | "
//              << (win[n] ? "W" : "L") << "\n";
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;

// // 计算 SG 值的上限
// const int N = 100;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     vector<int> sg(N+1, 0);
//     // sg[1] = 0 （没有真因子）
    
//     for (int n = 2; n <= N; n++) {
//         // 收集所有可以到达的状态的 SG 值
//         unordered_set<int> reach;
//         for (int d = 2; d * d <= n; d++) {
//             if (n % d == 0) {
//                 // 真因子 d
//                 reach.insert(sg[n - d]);
//                 // 配对因子 d2 = n/d（避免平方根重复）
//                 int d2 = n / d;
//                 if (d2 != d && d2 < n) {
//                     reach.insert(sg[n - d2]);
//                 }
//             }
//         }
//         // mex 操作：找最小的非负整数不在 reach 里
//         int mex = 0;
//         while (reach.count(mex)) mex++;
//         sg[n] = mex;
//     }

//     // 输出 SG 表
//     cout << " n | SG(n)\n";
//     cout << "-----------\n";
//     for (int n = 1; n <= N; n++) {
//         cout << setw(2) << n << " | " << sg[n] << "\n";
//     }
//     return 0;
// }


// #include <bits/stdc++.h>
// using namespace std;
// int num[10] = {512,128,32,8,2,1};
// int main()
// {
//     int t;
//     cin>>t;
//     while(t--)
//     {
//         int n;
//         cin>>n;
//         int flag = 0;
//         for(int i = 0;i<10;i++)
//         {
//             if(n == num[i])
//             {
//                 flag = 1;
//                 break;
//             }
//         }
//         if(n%2==1||flag)
//         {
//             cout<<"Bob"<<endl;
//         }
//         else{
//             cout<<"Alice"<<endl;
//         }
//     }
// }

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while (t--){
        int n;
        cin >> n;
        if (n & 1) {
            cout << "Bob\n";
            continue;
        }
        int k = __builtin_ctz(n);       // 2^k * odd
        if ((1u << k) == (unsigned)n && (k & 1)) {
            cout << "Bob\n";
        } else {
            cout << "Alice\n";
        }
    }
    return 0;
}
