#include<bits/stdc++.h>
using namespace std;
set<int> p;
int main() {
    int m,n;
    cin>>m>>n;
    p.insert(0);//设置两个边界
    p.insert(m);
    while(n--)
    {
        int l,q;
        cin >>l>>q;
        if(l == 1)
        {
            p.insert(q);
        }
        if(l == 2)
        {
            auto t = p.lower_bound(q);
            cout<<*t - *(--t)<<"\n";
        }
    }
    return 0;
}