#include<iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while(n--)
    {
        int ans[20]={0};
        int k=0;
        int x1;
        int a[10];
        for(int i = 0; i < 10;i++)
        {
            cin >> a[i];
        }
        int x,times;
        cin >> x>>times;
        ans[k]=x;

        for(k = 0;k<times;k++){
            int b[20];
            int weishu;
            x1 = ans[k];
            for(int i = 1;;i++)  //求出位数
            {
                x1 = x1 / 10;
                if(x1 == 0)
                {
                    weishu = i;
                    break;
                }
            }
            x1 = ans[k];
            for(int i = 0;i<weishu;i++) //数字存入数组
            {
                b[i]=x1%10;
                x1 = x1 /10;
            }
            int sc=0;
           
            for(int i = 0;i<weishu;i++)
            {
                int xx =a[b[i]];
                for(int j = 0; j  < i;j++)
                {
                    xx = xx*10;
                }
                sc = sc + xx;
            }
            ans[k+1] = ans[k]+sc;
        }
        std ::cout << ans[k]<<endl;
    }
    return 0;
}

