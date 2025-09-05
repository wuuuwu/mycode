#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        long long  a,b;
        cin>>a>>b;
        long long  cout=0;
        long long x = a-1;
        long long xx = b % x;
        long long x1 = b/x;
        long long x2;
        if(xx==0)
        {
            x2 = x1*a-1;
        }
        else{
            x2 = x1*a+xx;
        }
        printf("%ld\n",x2); //??
    }
    return 0;
}