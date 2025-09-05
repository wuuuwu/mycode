#include <bits/stdc++.h>
using namespace std;
int num[10] = {521,256,128,64,32,16,8,4,2,1};
bool check(int n)
{
    for(int i = 0;i<10;i++)
    {
        if(n - num[i]==0)
        {
            return 1;
        }
    }
    return 0;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    while(cin>>n)
    {
        int cnt = 0;
        for(int i = 0;i<10;i++)
        {
            if(n-num[i]==0)
            {
                cnt++;
                // cout<<"Kiki"<<endl;
                break;
            }
            if(n - num[i]>0)
            {
                if(check(n-num[i]))
                    continue;
                else
                {
                    n-=num[i];
                    cnt++;
                }

                
            }
        }
        if(cnt%2==0)
            cout<<"Cici"<<endl;
        else
            cout<<"Kiki"<<endl;
    }
    return 0;
}
