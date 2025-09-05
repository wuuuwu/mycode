#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin >> n;
        char a[n];
        for(int i =0 ;i<n;i++)
        {
            cin>>a[i];
        }
        int B=0,R=0,W=0;
        int flag = 0;
        for(int i =0 ;i<n;i++)
        {
            if(a[i]!='W')
            {
                if(a[i]=='B') B++;
                if(a[i]=='R') R++;
                if((R==0 || B==0))
                {
                    flag = 0;
                }
                else
                {
                    flag = 1;
                }
            }
            if(a[i]=='W')
            {
                W++;
                /*
                if((R==0 || B==0)&&W!=n&&i==n)
                {
                    flag =  0;
                    goto A;
                }
                */
                if(W!=n&&i==n) flag=0;
                if(R==0 || B==0) flag=0;
                if((R!=0&&B!=0)||W==n)  
                {
                    flag = 1;
                    R = 0;B=0;
                }
            }
        }
        A:
        if(flag==0)
            {
                cout<<"NO"<<endl;
            }
        if(flag ==1)  
            {
            cout<<"yes"<<endl;        }
    }
}