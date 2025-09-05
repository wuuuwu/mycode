#include<stdio.h>
#include<string.h>
int main()
{
    struct fuck
    {
        int dick;
        int pussy;
    }number[100];
    
    int n,t;
    while (scanf("%d%d",&n,&t)!=EOF)
    {

        
    
        int a[n];
        for (int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        for (int i=0;i<t;i++)
        {
            scanf("%d%d",&number[i].dick,&number[i].pussy);
        }
        
        for (int j=0;j<t;j++)//int i=0;i<n;i++
        {
            for (int i=0;i<n;i++)//int j=0;j<t;j++
            {
                if (a[i]==number[j].pussy)
                {
                    //需要把第i位数字往后移一位
                    int temp;
                    for (int k=n;k>=j;k--)
                    {
                        
                        a[k+1]= a[k];
                        
                    }
                    a[i]=number[j].dick;
                    n++;
                    
                }
                
            }

        /*for (int i=1;i<=t;i++)
        {
            int x,y;
            int m[2];
            scanf("%d%d",&m);
            for (int j=0;j<n;j++)
            {
                if (a[j]==m[1])
                {
                   char str1[100], str2[100];
                    sprintf(str1, "%d", a[j-1]);
                    sprintf(str2, "%d", m[0]);
                    // 连接字符串
                    strcat(str1, str2);
                    // 输出连接后的字符串
                    printf("%s\n", str1);
                    break;
                }

            }
            */
        }
        for (int i=0;i<n;i++)
        {
            printf("%d ",a[i]);
        }
    }

    return 0;

    
}
