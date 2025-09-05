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
using namespace std;
struct  f
{
    int st,ed;
};

bool cmp(const f& a,const f& b)
{
    return a.ed<b.ed;
}
int main()
{
    int n;
    cin>>n;
    vector<f> a(n);
    //f a[n];
    for(int i = 0;i<n;i++)
    {
        cin>>a[i].st>>a[i].ed;
    }
    sort(a.begin(),a.end(),cmp);
    /*
    int a[n][24];
    for(int i = 0;i<n;i++)
    {
        int l,r;
        cin>>l>>r;
        for(int j = l;j<=r;j++)
        {
            a[i][j]++;
        }
    }
    */
    
    int b[n];
    
}