#include<bits/stdc++.h>
using namespace std;
struct f
{
    int fod,moy;
    double per;
};

int main()
{
    while(1)
    {
        int wallet,room;
    cin>>wallet>>room;
    f fat[room]; 
    if(wallet == -1 && room == -1)break;;
    for(int i = 0;i<room;i++)
    {
        cin>>fat[i].fod>>fat[i].moy;
        fat[i].per = (double)fat[i].fod/fat[i].moy;
    }
    //sort(per.begin(),per.end()); //按照性价比排序
    double foood;
    while(wallet)
    {
        for(int i = 0;i<room;i++)
        {
            if(wallet >= fat[i].moy)
            {
                foood += fat[i].fod;
                wallet -= fat[i].moy;
            }
            else{
                foood += wallet * fat[i].per;
                wallet = 0;
            }
        }
    }
    printf("%.3lf",foood);
    }
    
}