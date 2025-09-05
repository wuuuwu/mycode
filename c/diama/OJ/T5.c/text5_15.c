#include <stdio.h>
int main()
{
    int a[10];
    int *p;
    int t = 10;
    int zuida,zuixiao;
    float average = 0,sum = 0;
    for(int i = 0;i < 10; i++)              
    {scanf("%d",&a[i]);}
    zuida = a[0];
    zuixiao = a[0];
    for ( p = a; p < a + 10; p++)
    {
        if (*p > zuida)
        {zuida = *p;}
        if (*p < zuixiao)
        {zuixiao = *p;}
        sum = sum + *p;     
    }
    average = sum / 10;

        printf("%d %d %.2f\n",zuida,zuixiao,average);
    


    return 0;
}

int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }

int min(int x, int y)
{
    int z;
    if (x < y)
        z = x;
    else
        z = y;
    return z;
}
/*int min(int x,int y)
	{
	int z;
	if ( x< y) z = x;
	else z = y;
	return(z);
	}*/