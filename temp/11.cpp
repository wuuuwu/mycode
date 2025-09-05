#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int a[n];
    for(int i = 0;i<n;i++)
    {
        cin >> a[i];
    }
    int mon=0;
    if(n%2 == 0)
    {
        for(int i = 1;i<n;i=i+2)
        {
            mon = mon + a[i];
        }
    }
    if(n%2 != 0)
    {
        for(int i = 1;i<n;i=i+2)
        {
            mon = mon + a[i];
        }
        mon = mon +a[0];
    }
    cout<<mon<<endl;
    return 0;
}