#include<iostream>
#include<vector>
#include<stdlib.h>
void bubule(int a[],int len);
using namespace std;
int main(){
    int n,m,k;
    cin >>n>>m>>k;


    int a[n][m];
    for(int i=0;i<n;i++)   //读取花田
    {
        for(int j=0;j<m;j++)
        {
            cin >> a[i][j];
        }
    }

    //对花田排序
    for(int i = 0;i<n;i++)
    {
        bubule(a[i],m);
    }

    int q;
    cin >> q;
    while(q--)
    {
        int hang;
        cin >> hang;
        int kinds[m]={0};

        int kd=1;                   //search flowers kinds//按照123顺序的种类
        for(int i = 0;i<m;i++)
        {
            for(int j = 1;j<=100;j++)
            {
                if(a[hang][i]==j){
                    kinds[kd]=j;
                    kd++;
                }
            }
        }


                   //判断每种花的数量
        int leiji[kd]={0};
        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<kd;j++)
            {
                if(a[hang][i]==kinds[j])
                {
                    leiji[j]++;
                }
            }
        }

        //找到数量最多的花
        int index=0;
        int max = 0;
        for(int i = 0;i<kd;i++)
        {
            if(leiji[i]>max){
                max = leiji[i];
                index = i;
            }
        }
        cout << index<<endl;
    }
    return 0;
}


void bubule(int a[],int len)
{
    for(int i = 0;i<len;i++)
    {
        for(int j = 0;j<len;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp = a[j+1];
                a[j+1] = a[j];
                a[j] = temp;
            }
        }  
    }
}
    
