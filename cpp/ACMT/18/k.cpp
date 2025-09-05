#include<bits/stdc++.h>
using namespace std;
struct f
{
    int date,moy;
};
bool cmp(const f& a,const f&b)
{
    return a.date>b.date;
}


int main()
{
   int n;
   cin>>n;
   vector<f> a(n);
   int maxdate=0;
   for(int i = 0;i<n;i++)
   {
        cin>>a[i].date>>a[i].moy;
        if(maxdate<a[i].date) maxdate = a[i].date;
   }
    int sum = 0;
    int maxmoy[maxdate];
    for(int j = 0;j<maxdate;j++)
    {
        for(int i = 0;i<n;i++)
        {
            
        }
    }
   
   
    
}