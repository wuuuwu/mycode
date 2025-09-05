#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t1,t2;
    cin>>t1>>t2;
    int a[t1][t2];
    for(int i = 0;i<t1;i++)
    {
        for(int j = 0;j<t2;j++)
        {
            cin>>a[i][j];
        }
    }
    int flag = 0;
    int cnt = 0;
    for(int i = 1;i<t1-1;i++)
    {
        for(int j = 1;j<t2-1;j++)
        {
            flag = 0;
            
            if(a[i][j]>a[i-1][j-1]) flag++;
            if(a[i][j]>a[i-1][j]) flag++;
            if(a[i][j]>a[i-1][j+1]) flag++;
            if(a[i][j]>a[i][j-1]) flag++;
            if(a[i][j]>a[i][j+1]) flag++;
            if(a[i][j]>a[i+1][j-1]) flag++;
            if(a[i][j]>a[i+1][j]) flag++;
            if(a[i][j]>a[i+1][j+1]) flag++;

            if(flag == 1)
            {
                cnt++;
            }
        }
        
    }
    cout<<cnt<<endl;
    
    return 0;
}