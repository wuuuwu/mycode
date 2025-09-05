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
#define ll long long
const int N = 1e6 + 10;
using namespace std;

ll m,n,flag = 0;  // 初始化 flag 为 0
ll pre[N];
ll f[N];

void chu(int n)
{
    for(int i = 0;i<=n;i++) pre[i] = i;
}

int gen(int key) 
{
    if(pre[key] == key) return key;
    return pre[key] = gen(pre[key]);
    //return key = pre[key];
}

void unite(int x, int y)
{
    //int xxxx = 0;
    int gen_x = gen(x);
    int gen_y = gen(y);
    if(gen_x!=gen_y) {
        pre[gen_x] =gen_y; 
        f[gen_x] = 1;
        //xxxx = 1;
    } 
    /*
    if(gen_x==gen_y &&  f[gen_x] == 1)
    {
        cout<<"No"<<endl;
        return ;
    }
    */
    
}

int main()
{
    int n,m;
    int  ff = 0;
    while (cin>>n>>m,n!= -1 and m!=-1)
    {
        chu(n);
        if(n==0 and m==0)
            return;
        unite(n,m);
        while (cin>>n>>m,n and m)
        {
            if(gen(n) == gen(m)) cout<<"No"<<endl;ff=1; continue;
            unite(n,m);
        }
        //if(ff=1) cout<<"Yes"<<endl;
    }

    
    /*
    int a,b;
    chu(N);  // 调用初始化函数
    while(scanf("%d %d",&a,&b)!= EOF)
    {
        flag = 0;
        if(a==-1 && b == -1)
        {
            return 0;
        }
        unite(a,b);
        if(gen(a) == gen(b))
            {
            cout<<"No"<<endl;
            continue;
            }
        if(a==0 && b == 0)
        {
            if(flag == 0)
            {
                cout<<"Yes"<<endl;
            }
            
        }
    }
    */
    
        
        
    
    return 0;
}