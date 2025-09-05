#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long a,b,c,d,e,f;
    cin>>a>>b>>c>>d>>e>>f;
    long long x1,y1,x2,y2;
    x1 = c - a;
    x2 = e - c;
    y1 = d - b;
    y2 = f - d;
    long long cross = (c-a)*(f-b) - (e-a)*(d-b);
    if(cross == 0) cout<<"TOWARDS";
    if(cross <0) cout<< "RIGHT";
    if(cross >0) cout<< "LEFT";
}