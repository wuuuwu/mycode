#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
    int n;
    cin>>n;
    int flag = 0;
    while(n--)
    {
        int x;
        cin>>x;
        vector<int> a(x+1);
        //int a[x];
        a[0]= 0;
        vector<int> nixu;
        for(int i = 1;i<=x;i++)
        {
            cin>>a[i];
        }
        for(int i = 1;i<=x;i++)
        {
            if(flag == 1)
                    {i--;}
            int xx = 0;
            while(1)
            {   
                if(a[i]<a[i-1])
                {
                    nixu.push_back(a[i-1]+1);
                    //a[i]=0;
                    i++;
                    flag = 1;
                    continue;
                }
                else{
                    
                    
                    
                    
                    if(i-1!=0&&a[i-1]!=0)
                    {
                        cout<<a[i-1]<<' ';
                    }
                    break;
                }
            }
        }
        
        reverse(nixu.begin(),nixu.end());
        for(int i = 0;i<nixu.size();i++)
        {
            cout<<nixu[i]<<' ';
        }
    }
}