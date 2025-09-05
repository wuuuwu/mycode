#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t; 
    while(t--)
    {
        int x;
        cin>>x;
        int xx;
        int yy = x/2;
        vector<int> a(x/2+1);
        vector<int> b(yy);
        if(x%2 == 0)
        {
            xx = x/2;
            for(int i = 0;i<x/2;i++)
            {
                cin>>a[i];
                cin>>b[i];
            }
        }
        else{
            xx = x/2+1;
            int tt=0;
            for(int i = 0;i<x/2;i++)
            {
                cin>>a[i];
                cin>>b[i];
                tt = i+1;
            }
            cin>>a[tt];
        }
		
        int cnt1 = 0;
        int cnt2 = 0;
        for(int i = 0;i<xx;i++)
        {
            if(a[i]%2==0)
            {
                cnt1++;
            }
            else{
                cnt1--;
            }
        }
        for(int i = 0;i<yy;i++)
        {
            if(b[i]%2==0)
            {
                cnt2++;
            }
            else{
                cnt2--;
            }
        }
        if((abs(cnt1) ==(xx))&& (abs(cnt2) == (yy)))
        {
            cout<<"yes"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
        
    }
    return 0;
}