#include<bits/stdc++.h>
using namespace std;
int main()
{
    int x;
    cin>>x;
    vector<int> a(x);
    vector<int> b(x+1);
    for(auto &it:a)cin>>it;
    for(int i = 0;i<x;i++)
    {
        b[i+1] = b[i]+a[i]; 
    }
    int max = 0;
    int maxx = 0;
    for(int i = 0;i<=x;i++)
    {
        for(int j = 0;j<=x;j++)
        {
            int gai1,gai2;
            if(i<j)
            {
                gai1 = -b[i]+b[j]-(b[x]-b[j]);
                if(gai1>max) max = gai1;
            }
            if(j<=i)
            {
                gai2 = -b[j]+b[i]-b[j]-(b[x]-b[i]);
                if(gai2>max) max = gai2;
            }
            
        }
        
    }   
    cout<<max<<endl;
}
