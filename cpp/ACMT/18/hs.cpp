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
   #define Min(a, b) (((a) < (b)) ? (a) : (b))
   #define Toffee ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
   using namespace std;
   
   const int inf = 1e9 + 7;
   
   void solved()
   {
       int n;
       cin >> n;
       int mn = inf;
       int mnn = inf;
       vector<int> v(n), flag(n);
   
       for (int i = 0; i < n; i++)
       {
           cin >> v[i];
           flag[i] = 0;
       }
       for (int i = n - 1; i >= 0; i--)
       {
           if (mn > v[i])
               mn = v[i];
           if (v[i] > mn)
           {
               v[i]++;
               flag[i] = 1;
               mnn = Min(mnn, v[i]);//寻找在要排到后面的数字中最小的数字
           }
       }
   
       for (int i = n - 1; i >= 0; i--)
       {
           if (flag[i] == 0 && v[i] > mnn)//原来不需要动的数字因为降序数字的原因，要向后移（并且+1）
           {
               v[i]++;
           }
       }
   
       sort(v.begin(), v.begin() + n);
       for (int i = 0; i < n; i++)
       {
           cout << v[i] << " ";
       }
       cout << endl;
   }
   
   signed main()
   {
       Toffee;
   
       int T = 1;
       cin >> T;
       while (T--)
       {
           solved();
       }
   }