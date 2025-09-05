#include <stdio.h>
int main()
{
    int v,d,t,a,x,sum,yidishuiliang;
     while (scanf("%d%d",&v,&d)!=EOF)
    {   
        a = 0;
        t = 0;
        x = 0;   //剩余水的量
        sum = 0;
        yidishuiliang = a * d;


        if (v>d)
        {
            for(int i=1;;i++)  
            {
                t = t + i + 1;  //每滴一次时间+停顿时间1s
                a = a + 1;          //每次滴水次数+1
                yidishuiliang = a * d;      
                sum += yidishuiliang;  //水滴的总量
                x = v - sum ;  //剩余水的量

               if (x != 0  && x < (a+1)*d  )
                {
                    t = t + x/d + 1;                   
                    break;
                }
                if (x == 0)
                {   
                    t = t - 1;;
                    break;
                }

            }
            
            printf("%d\n",t);    

        }
        if (v<=d)
        {
            
            printf("1\n");
        }
    }
    return 0;
}