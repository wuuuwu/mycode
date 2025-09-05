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
        int flag = 1;
        int cnt=0;

        for(int i =0 ;i<n;i++)
        {
            if(a[i]!='W')
            {flag = 0;
            break;}
            if(a[i]=='W') cnt++;
        }
        if (cnt==n) goto A;

        for(int i =0 ;i<n;i++)
        {       
            if(a[i]=='W'&&i==0)
            {
                i++;
            }
            if(a[i]=='W'&&a[i-1]!='W')
            {
                
                if(B==0||R==0)
                {
                    flag = 0;
                    goto A;
                }
                else{
                    B=0;R=0;
                    continue;
                }
            }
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
            
        }
        A:
        if(flag==0)
            {
                cout<<"NO"<<endl;
            }
        if(flag ==1)  
            {
            cout<<"yes"<<endl;        
            }
    }
}