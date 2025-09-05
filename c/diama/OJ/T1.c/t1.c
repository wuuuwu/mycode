#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        long long int a,b;
        scanf("%lld %lld",&a,&b);
        printf("%lld\n",a+b);
    }
    return 0;
}
int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }

int min(int x,int y)
	{
	int z;
	if ( x< y) z = x;
	else z = y;
	return(z);
	}