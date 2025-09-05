/*#include<stdio.h>
int main()
{
    int  N;
    double a,b,c,d,e,f,g,h,i,j,k,l;    //读取N，取余比较大小
    scanf("%d",&N);
    a=150;
    b=200;
    c=300;
    d=350;
    e=400;
    f=450;
    g=600;
    h=700;
    i=750;
    j=800;//完蛋了
    k=900;
    l=1000;

    a = N -a;
    b = N -b;
    c = N -c;
    d = N -d;
    e = N -e;
    f = N -f;
    g = N -g;
    h = N -h;
    i = N -i;
    j = N -j;
    k = N -k;
    l = N -l;

    int numbers[] ={a,b,c,d,e,f,g,h,i,j,k,l};
    int n = sizeof(numbers) /sizeof(numbers[0]);
    int min = numbers[0];

    for (int i = 1; i , n; i++)
    {
        if (numbers[i] < min) {
            min = numbers[i];
    }

    return 0;
}

//定义取最小值函数

/*
int max(int x,int y)           //定义的函数在main外面
    {
    int z;
    if (x > y) z=x;
    else z=y;
    return(z);
    }*/

#include <stdio.h>
int main()
{
    int n;
    int sum, money;
    int max = 0;
    scanf("%d", &n);
    while (n--)
    {
        scanf("%d", &sum);
        for (int i = 0; i <= sum / 350; i++)
            for (int j = 0; j <= (sum - i * 350) / 200; j++)
                for (int k = 0; k <= (sum - i * 350 - j * 200) / 150; k++)
                {
                    money = i * 350 + j * 200 + k * 150;
                    if (money <= sum)
                    {
                        if (money > max)
                            max = money;
                    }
                }

        printf("%d\n", sum - max);
        max = 0;
    }
    return 0;
}