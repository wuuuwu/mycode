    #include <map>
    #include <set>
    #include <fstream>
    #include <queue>
    #include <deque>
    #include <stack>
    #include <vector>
    #include <string>
    #include <iostream>
    #include <algorithm>
    #include <iterator>
    #include <cstring>
    #include <cstdio>
    #include <cmath>
    #include <cstdio>
    #include <bitset>
    #include <iomanip>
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
        
        if(wallet == -1 && room == -1)break;
        vector<f> fat(room); 
        for(int i = 0;i<room;i++)
        {
            cin>>fat[i].fod>>fat[i].moy;
            fat[i].per = (double)fat[i].fod/fat[i].moy;
        }
        // 按照性价比排序
        sort(fat.begin(), fat.end(), [](const f& a, const f& b) { return a.per > b.per; }); 
        double foood = 0;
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
                break;
            }
        }
        cout<<fixed<<setprecision(3)<<foood<<'\n';
        //printf("%.3lf\n",foood);
    }
}