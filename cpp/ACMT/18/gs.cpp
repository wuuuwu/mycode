 #include <map>
   #include <set>
   #include <fstream>
   #include <queue>
   #include <deque>
   #include <stack>
   #include <vector>
   #include <string>
   #include <iostream>
   #include <algorithm>
   #include <iterator>
   #include <cstring>
   #include <cstdio>
   #include <cmath>
   #include <cstdio>
   #include <bitset>
   #include <iomanip>
   #define endl '\n'
   #define int long long
   #define Max(a, b) (((a) > (b)) ? (a) : (b))
   #define Toffee ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
   using namespace std;
   
   const int N = 2e5 + 10;
   struct Node
   {
       int l;
       int r;
   } node[N];
   
   int cmp(struct Node &x, struct Node &y)
   {
       if (x.r < y.r)
       {
           return 1;
       }
       if (x.r == y.r)
       {
           if (x.l < y.l)
           {
               return 1;
           }
       }
       return 0;
   }
   
   void solved()
   {
       int n, d;
       cin >> n >> d;
   
       for (int i = 0; i < n; ++i)
       {
           cin >> node[i].l >> node[i].r;
       }
       sort(node, node + n, cmp);
   
       int now = node[0].r;
       int ans = 1;
       for (int i = 1; i < n; ++i)
       {
           if (node[i].l - now >= d)
           {
               ans++;
               now = node[i].r;
           }
       }
   
       cout << ans;
   }
   
   signed main()
   {
        Toffee;
   
       int T = 1;
       // cin >> T;
       while (T--)
       {
           solved();
       }
   }