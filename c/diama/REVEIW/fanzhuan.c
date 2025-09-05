#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    int max = 0;
    int min = 100000;
    for(int i = 0;i<n;i++)
    {
        scanf("%d",&a[i]);
        if(a[i]>max)
        {
            max = a[i];
        }
        if(a[i]<min)  //找出最小的数x，1到x列输出的都是n，不需要再累计了
        {
            min = a[i];
            }
    }
    int nmax=max;  //nmax是最大的数
    for(int i = 0;i<n;i++)    
    {
        a[i]=a[i]-min;}    //让每个数减去最小的数，这样就可以从0开始了
    max = max-min;    //max是最大的数减去最小的数 ，也就是b数组的长度
    int b[max];
    for(int i=0;i<max;i++)
    {
        b[i]=0;
    }
    
    for(int i = min;i<nmax;i++)
    {
        for(int j = 0;j<n;j++)
        {
            if(a[j]>0)
            {
                b[i-min]++;
                a[j]--;
            }
        }
    }
    printf("%d\n",nmax);
     for(int i = 0;i<min;i++){
        printf("%d ",n);
     }
    for(int i = 0;i<max;i++)
    {
        if(i<max-1)
        {printf("%d ",b[i]);}
        if(i==max-1)
        {printf("%d",b[i]);}
        
    }
    return 0;
    
}