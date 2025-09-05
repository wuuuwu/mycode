#include <stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    getchar();
    while(t--)
    {
        int flag = 0;
        int n,y,r;
        scanf("%d-%d-%d",&n,&y,&r);

        if((n%4==0&&n%100!=0)||n%400==0)  //是闰年
        {
            flag = 1;
        }

        int a[12]={31,28,31,30,31,30,31,31,30,31,30,31};//平年
        int b[12]={31,29,31,30,31,30,31,31,30,31,30,31};//闰年

        int reqi=0;
        if(flag==1) //是闰年
        {
            
            for(int i=0;i<y-1;i++)  //计算天数
            {
                reqi+=b[i];
            }
            reqi = reqi+r;
        }
        else  //是平年
        {
            for(int i=0;i<y-1;i++)  //计算天数
            {
                reqi+=a[i];
            }
            reqi = reqi+r;
        }

        printf("%d\n",reqi);
    }
    
    
    return 0;

}