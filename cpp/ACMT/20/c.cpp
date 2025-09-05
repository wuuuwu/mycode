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
ll m,n,flag;
ll pre[N];
ll f[N];
void chu(int n)
{
    for(int i = 0;i<=n;i++) pre[i] = i;//每个人都是自己的牢大
}

int gen(int key) //find
{
    if(pre[key] == key) return key;
    return pre[key] = gen(pre[key]);
}

void unite(int x, int y)
{
    int gen_x = gen(x);
    int gen_y = gen(y);
    if(gen_x!=gen_y) {
        pre[gen_x] =gen_y; 
        f[gen_x] = 1;
        } 
    if(gen_x==gen_y && f[gen_x] == 1)
    {
        cout<<'No'<<endl;
        return ;
    }
}
int main()
{
    int a,b;
    while(scanf("%d %d",&a,&b)!= EOF)
    {
        if(a==0 && b == 0)
        {
            if(flag == 0)
            cout<<"Yes"<<endl;
            break;
        }
        unite(a,b);
    }
}