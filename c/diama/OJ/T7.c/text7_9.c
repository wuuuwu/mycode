#include<stdio.h>
int main()
{
    struct mima
    {
        int shu;
        int x1;
        int x2;
    };
    int n;
    scanf("%d",&n);
    struct mima a[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d %d %d",&a[i].shu,&a[i].x1,&a[i].x2);
    }
    int max = a[0].x1;
    int min = a[0].x2;
    int temp = 0;
    int temp1 = 0;

    struct mima b[n];

    for(int i = 0; i < n; i++)
    {
        b[i].shu = a[i].shu;
        b[i].x1 = a[i].x1;
        b[i].x2 = a[i].x2;
    }

    for (int i = 0; i < n; i++)  //从小到大
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i].x1<a[j].x1)
            {
                temp = a[i].x1;
                temp1 = a[i].shu;

                a[i].x1 = a[j].x1;
                a[i].shu = a[j].shu;

                a[j].x1 = temp;
                a[j].shu = temp1;
            }
        }
    }
    int daan1 = a[9].shu;

    int temp2 = 0;
    for (int i = 0; i < n; i++)  //从大到小
    {
        for (int j = 0; j < n; j++)
        {
            if (b[i].x2>b[j].x2)
            {
                temp = b[i].x2;
                temp2 = b[i].shu;

                b[i].x2 = b[j].x2;
                b[i].shu = b[j].shu;

                b[j].x2 = temp;
                b[j].shu = temp2;
            }
        }
    }
    int daan2 = b[9].shu;
    

    printf("%d %d",daan1,daan2);

    return 0;

}
    