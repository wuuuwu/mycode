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
    for(int i = 0;i<=n;i++) pre[i] = i;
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
}
int main()
{
    int n,k;
    cin>>n>>k;
    int sum = 0;
    chu(n);
    while (k--)
    {
        int op,x,y;
        cin>>op>>x>>y;
        if(x>n || y>n){
            sum++;
            continue;
        } 
        if(op==1){
            
            int genx = gen(x);
            int geny = gen(y);
            if(f[genx] == 1&&f[geny] == 1)
            {
                if(genx != geny) sum++;
            }
            else{
                unite(x,y);
            }
            
        } 
        if(op==2) 
        {
            int genx = gen(x);
            int geny = gen(y);
            if(genx == geny) sum++;
        }
    }
    cout<<sum;
    
}