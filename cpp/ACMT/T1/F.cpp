#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; //测试数据数量
    cin>>n;
    while(n--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        if(a!=0&&c!=0)
        {
            for(int i = 0;i<a+1;i++)
            {
                printf("0");
            }
            for(int i = 0;i<c+1;i++)
            {
                printf("1");
            }
            for(int i = 0;i<b-1;i++)
            {
                if(i%2==0)
                {
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
        }
        if(a==0&&c==0)
        {
            printf("01");
            for(int i = 0;i<b-1;i++)
            {
                if(i%2==0)
                {
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
        }
        if(a==0&&c!=0)
        {
            for(int i = 0;i<c+1;i++)
            {
                printf("1");
            }
            for(int i = 0;i<b;i++)
            {
                if(i%2==0)
                {
                    printf("0");
                }
                else{
                    printf("1");
                }
            }
        }
        if(a!=0&&c==0)
        {
            for(int i = 0;i<a+1;i++)
            {
                printf("0");
            }
            for(int i = 0;i<b;i++)
            {
                if(i%2==0)
                {
                    printf("1");
                }
                else{
                    printf("0");
                }
            }
        }
        printf("\n");
    }
    return 0;
}