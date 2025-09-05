#include<iostream>
#include<stdio.h>
#include<math.h>
using namespace std;
int main()
{
    int a,b,r;
    cin >>a>>b>>r;
    int max = 0;
    int x1,y1;
    for(int y = b-r;y>=b-r&&y<=b+r;y++)
    {
        for(int x = a-r;x>=a-r&&x<=a+r;x++)
        {
            
            if( (x-a)*(x-a) + (y-b)*(y-b)==r*r)
            {
                int mhd = abs(x)+abs(y);
                if(mhd > max){
                    max = mhd;
                    x1 = x;
                    y1 = y;
                }
            } 
        }
    }
    
    cout << x1 <<' '<< y1 <<endl;
    return 0;
}