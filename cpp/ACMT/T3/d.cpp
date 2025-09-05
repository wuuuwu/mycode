#include<bits/stdc++.h>
using ll = long long;
using namespace std;

vector<vector<char>> a;

int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int x,y;
        cin>>x>>y;
        int a[x][y];
        for(int i = 0;i<x;i++)
        {
            for(int j = 0;j<y;j++)
            {
                cin>>a[i][j];
            }
        }
        int sum=0;
        int max = 0;
        for(int i = 0;i<x;i++)
        {
            
            for(int j = 0;j<y;j++)
            {
                int x1,y1;
                max = 0;
                for(int k=i,g=j;k<x&&g<y;g++,k++)
                {
                    max += a[k][g];
                }
                for(int k=i,g=j;k<x&&k>=0&&g<y&&g>=0;g--,k--)
                {
                    max += a[k][g];
                }
                for(int k=i,g=j;k<x&&k>=0&&g<y&&g>=0;g++,k--)
                {
                    max += a[k][g];
                }
                for(int k=i,g=j;k<x&&k>=0&&g<y&&g>=0;g--,k++)
                {
                    max += a[k][g];
                }
                max = max-3*a[i][j];
                if(max > sum)
                {
                sum = max;
                }
            }
            
        }
        cout<<sum<<endl;
    }
}