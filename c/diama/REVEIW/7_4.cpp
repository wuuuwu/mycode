#include<bits/stdc++.h>
using namespace std;
int main()
{
    //读入矿
    int a;
    cin>>a;
    vector<char> k(a+1);
    //for(auto &it :k) cin>>it;
    for(int i = 0;i<a;i++)
    {
        cin>>k[i];
    }
    //检索矿物和buff
    vector<int> k1(a+1);
    k1[a+1] = 0;
    int l,r;
    for(int i = 0;i<a;i++)
    {
        if(k[i]=='A')
        {
            k1[i]=2;
            continue;
        }
        if(k[i]=='B')
        {
            k1[i]=1;
            continue;
        }
        if(k[i]=='(')
        {
            l = i;
            if(i==0)
                k1[i]=0;
            else k1[i]=k1[i-1],k[i]=k[i-1];

        }
        else if(k[i]==')')
        {
            r = i;
            k1[i]=k1[i+1];
            k[i]=k[i+1];
        }
        /*
        else{
            k1[i]=0;
        }
        */
    }
        for(int i = l;i<=r;i++)
        {
            k1[i] = k1[i]*2;
        }
    int xx=0,yy=0;
    for(int i = 0;i<a;i++)
    {
        if(i==0)
        {
            if(k[i] == k[i+1])
            {
                k1[i]=k1[i]+2;
                //k1[i+1]=k1[i+1]+2;
            }
            else
            {
                if((k[i]=='B'&k[i+1]=='A') ||(k[i]=='A'&&k[i+1]=='B'))
                k1[i]++;
                //k1[i+1]++;
            }
        }
        if(i==a-1)
        {
            if(k[i] == k[i-1])
            {
                k1[i]=k1[i]+2;
                //k1[i+1]=k1[i+1]+2;
            }
            else
            {
                if((k[i]=='B'&k[i-1]=='A') ||(k[i]=='A'&&k[i-1]=='B'))
                k1[i]++;
                //k1[i+1]++;
            }
        }
        else 
        {
            if(k[i] == k[i+1]&&k[i] == k[i-1])
            {
                k1[i]=k1[i]+4;
            }
            if(k[i] == 'A'&&k[i+1]=='B'&&k[i-1]=='B')
            {
                k1[i]=k1[i]+2;
            }
            if(k[i] == 'B'&&k[i+1]=='A'&&k[i-1]=='A')
            {
                k1[i]=k1[i]+2;
            }
            if(k[i] == 'A'&&k[i+1]=='A'&&k[i-1]=='B')
            {
                k1[i]=k1[i]+3;
            }
            if(k[i] == 'A'&&k[i+1]=='B'&&k[i-1]=='A')
            {
                k1[i]=k1[i]+3;
            }
            if(k[i] == 'B'&&k[i+1]=='B'&&k[i-1]=='A')
            {
                k1[i]=k1[i]+3;
            }
            if(k[i] == 'B'&&k[i+1]=='A'&&k[i-1]=='A')
            {
                k1[i]=k1[i]+3;
            }


        }

    }
    int sum = 0;
    for(int i = 0;i<a;i++)
    {
        sum = sum + k1[i];
    }
    sum = sum -xx-yy;
    cout<<sum<<endl;
    //对矿物进行赋值
    

}