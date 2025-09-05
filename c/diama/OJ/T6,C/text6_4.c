#include<stdio.h>
int main()
{
    int t;
    scanf("%d",&t);
    while(t--)
    {
        int n = 0,k,m,sum  = 0,shengxia,jieqian;   //n元钱，k条鱼，m种鱼

        scanf("%d%d%d",&n,&k,&m);
        int a[m];
        for(int i=0;i<m;i++)
        {
            scanf("%d",&a[i]);
        }
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < m - i - 1; j++) {
                if (a[j] > a[j + 1]) {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
        /*int min = a[0];
        for ( int i = 0; i < m; i++)
        {
            if (a[i]<min)
            {
                min = a[i];
            }
        }*/
        for ( int i = 0; i < k; i++)
        {
            sum = sum + a[i];            
        }
        shengxia = n - sum;
        if (shengxia>0)
        {
            jieqian = 0;
        }
        else {jieqian = - shengxia;}


        printf("%d\n",jieqian);
    }
}