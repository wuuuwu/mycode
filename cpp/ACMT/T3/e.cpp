#include<bits/stdc++.h>
using ll = long long;
using namespace std;

vector<vector<char>> a;
bool dx(int a, int b) {
    return a > b;
}
int compare(const void * a, const void * b);
int compare(const void * a, const void * b) {
    return ( *(int*)a - *(int*)b );
}
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        ll n;
        int y;
        cin>>n>>y;
        ll prefix[n+2]={0};
        ll a[n+2]={0};
        //vector<int> (a);
        //for(auto &it :a) cin>>it; //赋值
        for(int i = 1;i<=n;++i) cin>>a[i];
        qsort(a,sizeof(a),sizeof(int),compare);
        //sort(a.begin(),a.begin(),dx);//从大到小排序
        for(int i = 1;i<=n;++i)prefix[i] = prefix[i-1] + a[i];//预处理
        int flag = 0;
        for(int i = 1;i<=n;i++)
        {
            int k ;
            cin>>k;
            if(prefix[i]>=k)
            {
                cout<<i<<endl;
                flag = 1;
                break;
            }
        }
        if(flag = 0)
        {cout<<"-1"<<endl;}




    }
}