#include <stdio.h>

int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y; 
    return(z);
    }

    
int main()
{
    int N, n;
    while (scanf("%d", &n) != EOF)
    {
        if (0 == n)
        {
            break;
        }
        double m = 100;
        for (int i = 0; i < n; i++)
        {
            m = m * 0.7;
        }
        printf("%.2f\n", m);
    }

    return 0;
}

