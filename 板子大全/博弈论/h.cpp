#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {

        int n;
        // char a;
        cin >> n;
        int cnt0 = 0,ctr = -1;
        int flag = 0, flag2 = 1;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
            if (a[i] == 0)
                cnt0++;
            if (n % 2 == 1 && i == (1 + n) / 2 && a[i] == 0)
                flag = 1;
        }
        for (int i = 1; i <= (n + 1) / 2; i++)
        {
            if (a[i] != a[n - i + 2])
                flag2 = 0;
            if(n%2==1&&i == (1+n)/2 )
            {
                ctr = a[i];
            }
        }
        // for(int i=1;i<=n;i++)
        // {
        // 	cin>>a;
        // 	if(a=='0')	cnt0++;
        //     if(n%2==1&&i == (1+n)/2 && a=='0')
        //         flag = 1;
        // }
        if (flag2)
        {
            if (cnt0 % 2 == 0)
            {
                cout << "BOB" << endl;
            }
            else
            {
                if (cnt0 > 1)
                    cout << "ALICE" << endl;
                else
                    cout << "BOB" << endl;
            }
        }
        else{
            if(cnt0%2 == 0)
            {
                if(ctr == 0) cout<<"DRAW"<<endl;
                
            }
        }
    }
}
