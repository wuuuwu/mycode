#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        long long int a,b;
        cin>>a>>b;
        long long int cout=0;
        for(long long int i = 1;i<=100000000000;i++)
        {
            if(i%a!=0)
            {
                cout++;
            }
            if(cout == b){
                printf("%lld\n",i);
                break;
            }
        }
    }
    return 0;
}