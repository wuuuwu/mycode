#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a[8],b[8];
    int c[8]={0};
    int n = 7;
    for(int i = 0 ;i<7;i++)
    {
        cin>>a[i]>>b[i];
        c[i] = a[i]+b[i];
    }
    int max = 0;
    int day;
    for(int i = 6;i>=0;i--)
    {
        if(c[i]>=max)
        {
            max = c[i];
            day = i;
        }
    }
    if(max = 0){cout<<"0"<<endl;} 
    else{ cout<<day+1<<endl;}
    return 0;
}