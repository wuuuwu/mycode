#include<bits/stdc++.h>
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int x,y;
    cin>>x>>y;
    //vector<vector<int>> a(x)(y*2);
    ll hang = x;
    ll lie = y*2;
    char a[hang][lie];
    for(int i = 0;i<hang;i++)
    {
        for(int j = 0;j<lie;j++)
        {
            cin>>a[i][j];
        }
    }
    ll num;
    cin>>num;
    vector<ll> b;
    ll temp=num;
    for(int i = 0;i<hang;i++)  //前面是最外层，后面内层
    {
        if(i==hang -1 ){
            b.push_back(temp % lie);
        } 
        else
        {
            b.push_back(temp/(ll)pow(lie,hang-1-i));            
        }
 
        temp = num - b[i]*(ll)pow(lie,hang-1-i);
         
        /*
        if(i==0){
            b.push_back(num % lie);
        }
        else{
            b.push_back(num/(ll)pow(lie,hang-1-i));
        }
        temp = num - b[i];
        */
        
    }
    reverse(b.begin(),b.end()); ////前面是最内层，后面外层
    for(int i = b.size()-1;i>=0;i--)
    {
        if(i!=0)
        {
            cout<<a[i][b[i]%lie]; 
        }
        else{
            cout<<a[i][lie - b[i]%lie];
        }
        
    }
    return 0;
}