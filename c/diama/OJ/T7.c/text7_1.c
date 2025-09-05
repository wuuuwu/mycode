#include<stdio.h>
#include<string.h>

int main()
{
    int t;   // 输入的组数
    scanf("%d", &t);

    struct mingcheng
    {
        char name[21];
        int number;
    };

    while (t--)
    {
        int n;
        scanf("%d", &n);   //有n行数据
        struct mingcheng a[n];
        for (int i = 0; i < n; i++)
        {
            scanf("%s %d", a[i].name, &a[i].number);
        }

        int max = 0;
        int temp;
        char zhanshi[21];
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (a[i].number > a[j].number)
                {
                    temp = a[i].number;
                    strcpy(zhanshi, a[i].name); // 使用 strcpy 复制字符串

                    a[i].number = a[j].number;
                    strcpy(a[i].name, a[j].name); // 使用 strcpy 复制字符串

                    a[j].number = temp;
                    strcpy(a[j].name, zhanshi); // 使用 strcpy 复制字符串
                }
            }
        }
        /*char zhanshi[21];
        for (int i = 0; i < n; i++)
        {

            for (int j = 0; j < n; j++)
            {
                if (a[i].number > a[j].number)
                {
                    temp = a[i].number;
                    zhanshi[21] = a[i].name[21];

                    a[i].number = a[j].number;
                    a[i].name[21] = a[j].name[21];

                    a[j].number = temp;
                    a[j].name[21] = zhanshi[21];


                }
            }
            */

            /*if (a[i].number > max)
            {
                max = a[i].number;
                
            }
            else if (a[i].number < max)
            {
                continue;
            }
            */
        

        for (int i = 0; i < n; i++)
        {
            printf("%s %d\n", a[i].name, a[i].number);
        }

    }

    return 0;
}
/*
#include<stdio.h>


#include<stdlib.h> // 为了使用 qsort 函数和 malloc 函数
#include<string.h> // 为了使用 strcpy 函数

// 比较函数，用于 qsort 排序   
int compare(const void *a, const void *b) {
    return *(int *)b - *(int *)a;   //如果 b 大于 a，则结果为正数；如果 b 小于 a，则结果为负数；如果 b 等于 a，则结果为零。
}
int main()
{
    int t;
    scanf("%d",&t);
    while (t--)
    {
        int n;
        scanf("%d",&n); //n个外号
        char a[n][30];  // 定义一个二维数组，用来存储外号
        int b[n][30];   // 定义一个二维数组，用来存储外号出现的次数
        int indices[n]; // 定义一个索引数组，用来存储排序后的索引

        // 读取外号和出现次数
        for (int i = 0; i < n; i++) {
            scanf("%s %d", a[i], &b[i]);
            indices[i] = i; // 初始化索引数组
        }

        // 使用 qsort 对 b 数组进行排序，并同时更新索引数组
        qsort(b, n, sizeof(int), compare);
        for (int i = 0; i < n; i++) {
            indices[i] = i; // 更新索引数组
        }
        
        for (int i = 0; i < n; i++)
        {
            int max = b[i][0];
            {
                if (b[i][0] > max)
                {
                    max = b[i][0];

                }
            }

        }
    }
    return 0;
}
*/