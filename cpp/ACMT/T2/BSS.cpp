#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >>t;
    while(t--)
    {
        int a[200001]={0};
        int n;
        cin >>n;
        int tt = n;
        int flag;
         while(tt--)
        {
            flag = 0;
            int x;
            cin>>x;
            a[x]++;

        }
        int ttt= n+1;
        while(ttt--)
        {
            if(a[ttt]>=3)
            {
                cout << ttt<<endl;
                flag = 1;
                break;
            }
        }
        
        if(flag ==0)cout<<"-1\n";
    }
    
}