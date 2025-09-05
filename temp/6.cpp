#include<iostream>
#include<stdio.h>
using namespace std;
int main()
{
    int n;
    scanf("%d",&n);
    int weishu = 0;
    int tn;
    tn = n;
    for(int i = 1;;i++)
    {
        tn = tn/10;
        if(tn==0)
        {
            weishu = i;
            break;
        }
    }
    int b[11];//把数字拆入数组；
    int tn1 = n;
    for(int i = 0;i<weishu;i++)
    {
        b[i]= tn1%10;
        tn1 = tn1/10;
    }
    int jishu=0;
    int flag=0;
    for(int i = 0;i<weishu-2;i++)
    {
        if((b[i]>b[i+1]&&b[i+1]<b[i+2]) || (b[i]<b[i+1]&&b[i+1]>b[i+2])  )
        {
            flag = 1;
        }
        jishu++;
        if(jishu == weishu -3)
        {
            flag = 0; 
        }
    }
    if(flag == 1)
    {
        cout<<"Life"<<endl;
    }
    else{
        cout<<"Leave"<<endl;
    }
    return 0;
}