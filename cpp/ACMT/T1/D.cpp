#include<bits/stdc++.h>
#include<stdio.h>
using namespace std;
int jo(int x);
int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        int x[a];

        int A=0;
        int B=0;
        for(int i =0 ;i<a;i++)
        {
            cin>>x[i];
        }
        int temp = x[0];
        x[0] = 0;
        int times = 0;
        
        //int flagx = 0;
        int xxx = a/2+1;
        while(xxx--)
        {
            int flag = 0;
            if(jo(times)==1)
        {int la =0;
            
                    for(int j = 0;j<a;j++)
                    {
                        if(x[j]==0)break;
                        la =la+ x[j];
                        x[j] = 0;
                        if(la>temp)
                        {
                            temp = la;
                            A = A + la;
                            flag = 1;
                            break;
                        }
                    }   
            times++;
            continue;
        }
        if(jo(times)==2)
        {int lb=0 ;
                    for(int j = a-1;j>=0;j--)
                    {
                        if(x[j]==0)break;
                        lb =lb+ x[j];
                        x[j] = 0;
                        if(lb>temp)
                        {
                            temp = lb;
                            B = B + lb;
                            flag = 1;
                            break;
                        }
                    }
                
            
            times++;
            continue;
        }
        if(flag == 0)
        {
            printf("%d %d %d\n",times,A,B);
            break;
        }
     
        }
        
       
      

    }
    return 0;
}
int jo(int x)
{
    if(x%2==0)
    {
        return 2;
    }
    else
    {
        return 1;
    }
}