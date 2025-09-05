#include<bits/stdc++.h>
using namespace std;
struct f
{
    int p,d,flag;
};

int max(int a,int b)
{
    if(a>b)return a;
    else return b;
}
int min(int a,int b)
{
    if(a<b)return a;
    else return b;
} 
int main()
{
    int a;
    cin>>a;
    
    while(a--)
    {
        int col;
        cin>>col;
        int ans = 0;
        f a[col];
        for(int j = 0;j<col;j++)
            {
                cin>> a[j].p;
                a[j].flag = 0;
            }
        for(int j = 0;j<col;j++)
        {
            cin>> a[j].d;
        }
        vector<int> b(col,0);
        for(int j = 0;j<col;j++)
        {
            //b[j] = a[j].p+a[j].d;
            ans += max(a[j].p,a[j].d);
            b[j] = min(a[j].p,a[j].d);
            //a[j].flag = 1;
        }
        sort(b.begin(),b.end());
        ans += b[col-1];
        cout<<ans<<"\n";
        
        /*
    int a[col][2];
    
        */
        
        /*
        for(int i = 0;i<col;i++)
        {
            for(int j = 0;j<2;j++)
            {
                cin>>
            }
        }
        */
        
    }
}