#include<bits/stdc++.h>
using ll = long long;
using namespace std;



int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int n1,n2;
        cin>>n1>>n2;
        int a[n1][n2];
        int move1=0;
        int x[n1];
        for(int i = 0; i<n1;i++)
        {
            
            for(int j = 0;j<n2;j++)
            {
                cin>>a[i][j];
            }
        }

        for(int i = 0; i<n1;i++)
        {
            
            for(int j = 0;j<n2;j++)
            {
                x[i] = x[i] +a[i][j];
            }
        }

    }
}