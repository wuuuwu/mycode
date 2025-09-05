#include<iostream>
using namespace std;
int main()
{
    int n;  //数组长度
    int a[10000]; //原来积雪的厚度
    int day=0;
    int fanwei[2];
    int lenquyu = fanwei[1]-fanwei[0];
    cin>>n;
    for(int i = 0;i<n;i++)
    {
        cin>>a[i];
    }
    cin>>day;
    for(int i = 0;i<2;i++)
    {
        cin>>fanwei[i];
    }
    int xiaxue[n] = {0};
    int flag=0;
    while(day--)
    {
        int fw[2];
        fw[0] = fanwei[0];
        fw[1] = fanwei[1];
        int i=0;
        int flag=0;
        for(i = 0;i<n;i++)
        {
            flag=0;
            if(i>=fw[0]-1&&i<=fw[1]-1)
            {
                for(int j = fw[0]-1;j<=fw[1]-1;j++)
                xiaxue[j]++;
                flag =1;
            }
            if(fw[0]-1 == fw[1]-1 ||fw[0] == fw[1]-1)
            {
                break;
            }
            else if(flag==1){
                fw[0]=fw[0]+1;
                fw[1]=fw[1]-1;
            }
            
        }
    }
    

    for(int i = 0;i<n-1;i++)
    {
        printf("%d ",xiaxue[i]+a[i]);
    }
    printf("%d\n",xiaxue[n-1]+a[n-1]);
    return 0;
}