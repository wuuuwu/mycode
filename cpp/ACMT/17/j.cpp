#include<bits/stdc++.h>
using namespace std;
int h,w,y;
/*
void dfs(int* a,int x,int y )
{
    x = h;
    y = w;

}
*/

int main()
{
    
    cin>>h>>w>>y;
    int a[h][w];
    for(int k = 1;k<=y;k++)
    {
        for(int i = 0;i<h;i++)
        {
            for(int j = 0;j<w;j++)
            {
                cin>>a[i][j];
                a[i][j] -= k;
                /*
                
                */
                if(((i == 0 || i==h-1) && a[i][j]<=0) || ((j==0 || j==w-1) && a[i][j]<=0))
                {
                    
                }
                else{
                    cout<<h*w<<'\n';
                }
                /*
                    
                */
                
            }
        }
    }
    
}