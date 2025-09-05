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
int main()
{
    int num,wh;
    cin>>num>>wh;
    int num1 = num;
    vector<int> a(num);
    for(int i = 0;i<num;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end());
    int ans = 0;
    int nowwh = 0;
    int flag1 = 0;//记录是否有与wh相等的
    int flag2 = 0;//记录是否有小于wh
    int temp;
    for(int i = 0;i<num;i++)
    {
        nowwh = a[i];
        if(a[i]!=0)
        {
            ans++;
        }
        else{
            continue;
        }
        a[i] = 0;
        //ans++;
        flag1 = 0;
        flag2 = 0;
        for(int j = num - 1;j>=0;j--)
        {
            if(a[j]==0) continue;
            if(nowwh + a[j]==wh)
            {
                a[j] = 0;
                flag1 = 1;
                break;
            }
            if(nowwh + a[j]<wh)
            {
                temp = j;
                flag2 = 1;
                break;
            }
        }
        if(flag1 == 0 && flag2 == 1)
        {
            a[temp] = 0;
        }

    }
    cout<<ans<<'\n';
    


}