#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    struct gumu
    {
        int canshu;
        int youxianji;
    }daomu[n];
    
    while(n--)
    {
        scanf("%d %d",&daomu[n].canshu,&daomu[n].youxianji);
    }
    int min[10];
    for (int i = 0; i < 10; i++)   // 初始化数组
    {
        min[i] = daomu[i].youxianji;
    }
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (daomu[j].youxianji < min[i])
            {
                int temp = daomu[j].youxianji;
                for (int k = j; k > i; k--)
                {
                    daomu[k].youxianji = daomu[k - 1].youxianji;
                }
                daomu[i].youxianji = temp;
            }
        }
    }

    
    for (int i = 0; i < 10; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (daomu[j].youxianji < min[i])
            {
                for (int k = 9; k > i; k--)
                {
                                        min[k] = min[k - 1];
                }
                min[i] = daomu[j].youxianji;
            }
        }
    }

    int shengyu[100];
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            for(int k = 0; k < 100; k++)
            if (daomu[i].youxianji!= min[j] && shengyu[k]!= daomu[i].canshu)

            {
                shengyu[k] = daomu[i].canshu;
            }
        }

    }

    for (int i = 0; i < 100; i++)
    {
        printf("%d ", shengyu[i]);
    }

    for (int p = 0; p < 32759+n; p++)
    {
        for (int q = 0; q < 10; q++)
        {
            if (daomu[p].youxianji == min[q])
            {
                printf("%d ", daomu[q].canshu);
            }
        }
    }

    
    // 修复：添加了输出剩余参数的代码
    printf("\nRemaining parameters:\n");
    for (int i = 10; i < n; i++)
    {
        printf("%d ", daomu[i].canshu);
    }
    printf("\n");

    return 0;
}