#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; //测试数据数量
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        //获取数字长度
        int lenx;//数字长度
        int leny=0;//输出有几个
        int xx = a; //temp v
        int yu;
        for(int i = 0;;i++)
        {
            yu = xx % 10;
            xx = xx / 10;
            
            if(yu!=0)
            {leny ++;}
            if(xx == 0)
            {
                lenx = i + 1;
                break;
            }
        }
        //
        cout<<leny<<endl;
        //
        int a1[lenx];
        int x = a;
        for(int i = 0;i<lenx;i++)
        {
            a1[i] = x%10;
            x =  x/10;
            if(a1[i]!=0 && i!=lenx-1)
            {
                printf("%.0f ",a1[i]*pow(10,i));
                //cout<<a1[i]*pow(10,i)<<endl;
            }
            if(a1[i]!=0 && i==lenx -1)
            {
                printf("%.0f\n",a1[i]*pow(10,i));
            }
        }
       
    }
    return 0;
}