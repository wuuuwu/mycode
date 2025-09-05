#include <stdio.h>
int main()
{
    int T; 
    scanf("%d", &T);
    while (T--)
{       
    int L=0, k=0; //L为Loy此时的等级  K 为 0 时表示Loy没有“黑照”
    int a=0, b=0, c=0, d=0,e=0;  //五个学长身高
    int x=0; //光线数量
    int y=0; //光线一共能减少的高度
    int z=0; //弄死了的学长数量
    scanf("%d %d", &L, &k);
    scanf("%d %d %d %d %d",&a, &b, &c, &d, &e);
    if (L >= 6 && L < 11) {
        x = 4;
        if (k == 1) x += 1;}
    if (L >= 11 && L <16) {
        x = 7;
        if (k == 1) x += 1;}
    if (L >= 16) {
        x = 10;
        if (k == 1) x += 2;}
    y = x * 300;
    if ( y > a )
    {
        y = y - a;
        z = 1;
        if (a % 300 == 0) x = x - a /300;
        else x = x - a /300 - 1;
            if (x < 0)
            z = 0;
            else z = 1;

        if ( y > b )
        {
            y = y - b;
            z = 2;
            if (b % 300 == 0) x = x - b /300;
            else x = x - b /300 - 1;
                if (x < 0)
                z = 1;
                else z = 2;
            if ( y > c )
            {
                y = y - c;
                if (c % 300 == 0) x = x - c /300;
                else x = x - c /300 - 1;
                    if (x < 0)
                    z = 2;
                    else z = 3;
                if ( y > d )
                {
                    y = y - d;
                    if (d % 300 == 0) x = x - d /300;
                    else x = x - d /300 - 1;
                        if (x < 0)
                        z = 3;
                        else z = 4;
                    if ( y > e )
                    {
                        y = y - e;
                        if (e % 300 == 0) x = x - e /300;
                        else x = x - e /300 - 1;
                            if (x < 0)
                            z = 4;
                            else z = 5;
                    }
                }
            }
        }    
    }
    if (z == 0) printf("none\n\n");
    if (z == 1) printf("first blood\n\n");
    if (z == 2) printf("double kill\n\n");
    if (z == 3) printf("triple kill\n\n");
    if (z == 4) printf("ultra kill\n\n");
    if (z == 5) printf("rampage\n\n");

}
return 0;
}