#include <stdio.h>
int main()
{
    int T , year;
    
    scanf("%d", &T);
    while (T--)
    {   
        int a = 1;  //加的天数
        int day = 2; //星期几
        int x = 0; //放假的天数
        scanf("%d", &year);

        
        for (int i = 1928 + 1;i <= year ;++i)
        {
            if ( (i % 4 == 0 && i / 100!=0 )|| (i % 400 == 0))
        {
            a = 2;
        }
        else{ a = 1;}
        day = day + a;
        if (day != 7)
        day = (day) % 7;
        }

        if (day == 1)
        {
            x = 9;
        }
        if (day == 2 || day == 7)
        {
            x = 6;
        }
        if (day == 3 || day == 4 || day == 5 || day == 6 ) 

        {
            x = 5;
        }
    printf("%d\n", x);
    } 

    return 0;
}