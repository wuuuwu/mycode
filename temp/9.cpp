#include<iostream>
#include<string.h>
using namespace std;
int main()
{
    int n,x,y;
    cin>>n>>x>>y;

    int n1 = n;
    int guan[n];
    for(int i = 0;i<n;i++)
    {
        int a,b;
        double k;
        scanf("%d %d",&a,&b);
        k = (b-y)/(a-x);
        guan[i]=k;
    }
    int chongfu=0;
    for(int i = 0;i<n;i++)
    {
        for(int j = 0;j<n;j++)
        {
            if(guan[i]==guan[j])
            {
                chongfu++;
            }
        }
    }
    chongfu = chongfu - n;
    int sc;
    sc = sizeof(guan)/sizeof(int)-chongfu;
    cout << sc<<endl;

}