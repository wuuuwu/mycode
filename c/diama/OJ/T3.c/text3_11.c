#include <stdio.h>
int main()
{
    int n , a , b , c,d,e,f,g,h,j;
    int i;
    while (scanf("%d", &n)!=EOF)
    {
        a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,j=0;
        for (int i = 1;i < 100000;i++)
        {
            a=0,b=0,c=0,d=0,e=0,f=0,g=0,h=0,j=0;
            if ( n >= 10000)
            {
                a = n /10000;  //最高位
                b = n - a * 10000;      //去掉最高位
                c = b / 1000;   //次高位
                d = b - c * 1000; //去掉次高位
                e = d / 100;  //百位
                f = d - e * 100;   //去掉百位
                g = f / 10;    //十位
                h = f - g * 10;   //去掉十位
                j = h / 1;   //个位
                n = a + c + e + g + j;

            }
                else if ( n >= 1000)
                {
                    a = n / 1000;  //最高位
                    b = n - a * 1000;      //去掉最高位
                    c = b / 100;   //次高位
                    d = b - c * 100; //去掉次高位
                    e = d / 10;    //十位
                    f = d - e * 10;   //去掉十位
                    g = f / 1;   //个位
                    n = a + c + e + g + j;
                }
                    else if ( n >= 100)
                    {
                        a = n / 100;  //最高位
                        b = n - a * 100;      //去掉最高位
                        c = b / 10;   //十位
                        d = b - c * 10; //去掉十位
                        e = d / 1;   //个位
                        n = a + c + e + g + j;
                    }
                        else if ( n >= 10)
                        {
                            a = n / 10;  //最高位
                            b = n - a * 10;      //去掉最高位
                            c = b / 1;   //个位
                            n = a + c + e + g + j;
                        }
                           
                            else if ( n < 10) 
                            { 
                            break;
                            }
                            else{ n = a + c + e + g + j;}
                            
            
        }    
        
    printf("%d\n",n);
    }

    

    return 0;
}