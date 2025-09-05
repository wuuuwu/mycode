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
#define int long long 
const int N =  1e6;
int n, a[N],d[N],lazy[N];
void down(int s,int t,int p)
{
    //将标记往下传
    if(lazy[p]==0) //
    {
        return ;
    }
    int m = s + ((t-s)>>1);
    d[p<<1] += lazy[p];
    lazy[p<<1] += lazy[p];

    d[(p<<1)|1] += lazy[p];
    lazy[(p<<1)|1] += lazy[p];
    lazy[p] = 0;
}
void modify(int l,int r, int v, int s, int t, int p)
{
    if(l<=s && r >=t)
    {
        d[p]+=v;
        lazy[p] += v;
        return;
    }
    int m = s + ((t-s)>>1);
    down(s,t,p);
    if( l<=m)
    {
        modify(l,r,v,s,m,p<<1);
    }
    if(r>m)
    {
        modify(l,r,v,s,m,(p<<1)|1);
    }
    d[p] = d[p<<1] + d[(p<<1)|1];
}