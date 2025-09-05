#include<stdio.h>
int main()
{
    unsigned long long n,m;
    while(~scanf("%llu %llu",&n,&m))
    {
        int flag= 0;
        int gezi,twozi;
        for(int i=0;i<m;i++)
        {
            for (int j=0;j<m-i;j++)
            {
                if(i+j == 35 && 2*i+4*j == m)
                {
                    printf("%d %d\n",i,j);
                    flag = 0;
                    goto A;
                }
                else{
                    flag = 1;
                }
            }

        }
        A:    if(flag == 1) printf("Error\n");
    }
    return 0;

}