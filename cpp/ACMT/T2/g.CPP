#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int a, b;
    cin >> a >> b;
    // 使用vector定义二维字符数组，相当于动态分配空间的二维数组
    vector<vector<char>> g(a, vector<char>(b));
    vector<vector<char>> g1(a, vector<char>(b, '.'));

    for (int i = 0; i < a; i++) {
        for (int j = 0; j < b; j++) {
            cin >> g[i][j];
        }
    }
        

        int num1=0;
        
        for(int j =0;j<b;j++)//列
        {
            int flag = 0;
            for(int i = 0;i<a;i++)//行
            {
                
                if(g[i][j]=='*')
                {
                    num1++;
                }
                if(g[i][j]=='o')
                {
                    flag = 1;
                    g1[i][j]='o';
                    int xx = i;
                    while(1)
                    {
                        if(num1==0||xx==0) break;
                        xx--;
                        g1[xx][j] = '*';
                        num1--;                      
                    }
                }
                
                
            }
            if(num1!=0)  //没有遇到障碍物,但是上方有石头
                {
                    int xx = a;
                    while(1)
                    {
                        if(num1==0||xx==0) break;
                        xx--;
                        g1[xx][j] = '*';
                        num1--;
                    }
                }
        }
        for(int i = 0;i<a;i++)
        {
            for(int j = 0;j<b;j++)
            {
                if(j<b-1) 
                {
                    printf("%c",g1[i][j]);
                }
                else if(j==b-1)
                {
                    printf("%c\n",g1[i][j]);
                }
            }
        }
        cout<<"\n";
        

    }
    return 0;
}