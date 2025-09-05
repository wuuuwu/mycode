#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n][3];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<3;j++)
        {
            a[i][j]=0;
        }
    }

    int b[n];   //输入n个整数，代表每lie立方体的个数
    for(int i=0;i<n;i++)
    {
        scanf("%d",&b[i]);
    }
    
     for(int i=0;i<n;i++)    //列       //用0/1表示立方体位置  //chucuo!!!!
    {
       
        for(int j=2;j>=0;j--)   //行
        {
            if(b[i]!=0)
            {
                a[i][j]=1;
                b[i]--;
            }
        }
    }

    //需要将a数组转置，然后再计算每列有多少个1
     int a1[3][n]; // 定义一个新的数组c，用于存储转置后的a数组
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < n; j++) {
            a1[i][j] = a[j][i]; // 将a数组转置后存储到c数组中
        }
    }

    int sum[3];
    for (int i = 0; i < 3; i++) {
        sum[i] = 0;
    }

    for (int i = 0; i < 3; i++) { // 行
        for (int j = 0; j < n; j++) { // 列
            if (a1[i][j] == 1) {
                sum[i]++; // 计算每行有多少个1
            }
        }
    }

    int c[3][n];   //初始化一个新的数组，用来存放排序后的数组
    for(int j=0;j<3;j++)
    {
        for(int i=0;i<n;i++)
        {
            c[i][j]=0;
        }
    }
    for(int j=0;j<3;j++)
    {
        for(int i=0;i<n;i++)
        {
            if(sum[j]!=0)
            {
                c[j][i]=1;
                sum[j]--;
        }
    }
    }

    int sum2[n];
    for(int i=0;i<n;i++)
    {
        sum2[i]=0;}

     for(int j=0;j<3;j++)
    {
        for(int i=0;i<n;i++)
        {
            if(c[j][i]==1)
            {
                sum2[i]++;
            }
        }
    }


    for(int i=n-1;i>=0;i--)
    {
        if(i !=0)
        {
            printf("%d ",sum2[i]);
        }
        else
        {
            printf("%d",sum2[i]);
        }
        
    }
    return 0;

}