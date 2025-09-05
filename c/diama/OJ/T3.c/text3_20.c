#include<stdio.h>
int main()
{
    int n,y,r,r1;//年月日
    scanf("%d%d%d",&n,&y,&r);
    if(y == 1 || y == 3 || y == 5 || y == 7 || y == 8 || y == 10 || y == 12)  //大月
    {
        if (r == 31)
            if(y == 12)
            {
            n += 1;
            y = 1;
            r = 1; 
            }
            else{ y += 1,r = 1; 
            goto print_date;} //跳出到printf,不然会继续执行下面的语句，让r继续自加1，导致结果错误。所以要使用goto语句。直接跳出到print_date。
        else r += 1;
    }        
    if(y == 4 || y == 6 || y == 9 || y == 11)   //小月
        {
            if (r == 30)
            {
            y += 1;
            r = 1;
            }
            else r += 1;
        }
    if (y == 2)
        {   
            if ((n % 4 == 0 && n % 100!= 0) || n % 400 == 0)    //闰年
            {
                r1=29;
            }
            else r1=28;

            if (r == r1)            
            {
            y += 1;
            r = 1;
            }
            else r += 1;
        }

        print_date:
        printf("%d %d %d\n",n,y,r);

        return 0; 
}     


