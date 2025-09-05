#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        //read
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto &it : a) cin>>it;

        //A and B
        int AW = 0,BW = 0,AC=1,BC=1;
        int max = 0;
        double sum = 0;
        for(int i = 0;i<n;i++)
        {
            sum +=a[i];
        }
        AW = a[0];
        BW = a[n-1];
        for(int i = 0;i<n&&AW<=sum/2&&BW<=sum/2;i++)
        {
            if(AW<BW)
            {
                AW += a[i];
                AC++;
            }
            
            /*
            BW = a[n-1-i];
            BC++;
            */  
           if(AW > BW)
           {
            BW += a[n-1-i];
            BC++;
           }
           if(AW ==BW)
           {
            max = AC + BC;
            BW
           }
        }
        cout<<max<<endl;


    }
}