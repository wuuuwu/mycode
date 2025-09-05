#include<bits/stdc++.h>
using namespace std;
int main()
{
    string a;
    cin >>a;
    int l=0,r=1;
    int flag =0;
    while(1)
        {
                if(r == a.size())
                {
                    break;
                }
                if(flag == 1 && r + 1 ==a.size() )
                {
                    a = a[0];
                    break;
                }
                if(l == 0 && flag == 1)
                {
                    r = l + 1;
                }
                flag = 0;

                if(a[l]==a[r])
                {
                    flag = 1;
                    r++;                  
                }
                if(a[l]!=a[r] && flag == 1)
                {
                    a.erase(l,r-l);
                    if(l>0)
                    {
                        l--;
                        r = l +1;
                    }
                    
                }
                if(a[l]!=a[r] && flag != 1)
                {
                    l++;
                    r++;
                }
            
        }
    cout<<a;
}