#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
A:    
    while(t--)
    {
        int x;
        cin>>x;
        
        
        
        vector<int> a(x);
		for (auto &it : a) cin >> it;
        if(x<3)
        {
            cout<<"-1"<<endl;
            continue;
        }
        int flag = 0;
        for(int i = 0;i<x;i++)
        {   
            int count = 0;
            for(int j = 0;j<x;j++)
            {
                if(a[i]==a[j])
                {
                    count++;
                    if(count == 3)
                    {
                    printf("%d\n",a[i]);
                    flag = 1;
                    goto A;
                    }
                }
            }
        }
        if(flag == 0)
        cout<<"-1"<<endl;

    }
    return 0;
}