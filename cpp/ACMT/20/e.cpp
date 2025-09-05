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
ll m,n;
ll pre[N];
struct e
{
    ll a,b,l;
}bridge[N];

void inti(int n)
{
    for(int i = 0;i<=n;i++) pre[i] = i;//每个人都是自己的牢大
}

int find(int key) //find
{
    if(pre[key] == key) return key;
    return pre[key] = find(pre[key]);
}

void unite(int x, int y)
{
    int gen_x = find(x);
    int gen_y = find(y);
    if(gen_x!=gen_y) pre[gen_x] =gen_y; 
}
bool cmp(e a, e b)
{
    return a.l < b.l;
}
int main()
{
    int n,m;
    cin>>n>>m;
    for(int i =0;i<m;i++)
    {
        //int a,b,l;
        cin>>bridge[i].a>>bridge[i].b>>bridge[i].l;
    }
    sort(bridge+1,bridge+1+m,cmp);
    if
}