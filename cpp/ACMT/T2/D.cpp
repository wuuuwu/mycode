#include<bits/stdc++.h>
using namespace std;
int yn(const string& a)
int main()
{
    int n; //测试数据数量
    cin>>n;
    while(n--)
    {
        int x;
        cin>>x;
        char a[x];
        for(int i= 0;i<x;i++)
        {
            cin>>a[i];
        }
        int sf=0;
        char *take;
        take = strtok(a,"W");
        while(take != NULL)
        {
            sf = sf + yn(take);
        }
        if(sf ==0)
        {cout<<"YES"<<endl;
        }
        else
        {
            cout<<"NO"<<endl;
        }
       
    }
    return 0;
}

int yn(const string& a)
{
    if (a.size() == 1) return 1;
    char first = a[0];
    for (size_t i = 1; i < a.size(); ++i)
    {
        if (a[i]!= first)
        {
            return 0;
        }
    }
    return 1;
}