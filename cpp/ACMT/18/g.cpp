#include<bits/stdc++.h>
#define int long long
using namespace std;
struct g
{
    int s,e;
};
bool cmp(const g& a,const g& b)
{
    return a.e<b.e;
}
int main()
{
    int n,w;
    int num = 0;
    cin>>n>>w;
    vector<g> a(n);
    for(int i = 0;i<n;i++)
    {
        cin>>a[i].s>>a[i].e;
    }
    sort(a.begin(),a.end(),cmp);
    for(int i = 0;i<a.size();i++)
    {
        for(int j = 0;j<a.size();j++)
        {
            if(a[i].e+w>=a[j].s)
            {
                a.erase(a.begin()+j);
                j--;
            }
        }
        num++;
    }
    cout<<num;
}