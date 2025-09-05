#include<iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    while(n--)
    {
        int x1 = 0;
        int a[10];
        for(int i = 0; i < 10;i++)
        {
            cin >> a[i];
        }
        int x,times;
        cin >> x>>times;
        x1 = x;
        while(times --){
            int b[20];
            int weishu;
            
            for(int i = 1;;i++)  //
            {
                x1 = x1 / 10;
                if(x1 == 0){
                    weishu = i;
                    break;
                }
            }
            x1 = x;
            for(int i = 0;i<weishu;i++)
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
            x1 = x + sc;
        }
        cout << x1<<endl;
    }
    return 0;
}