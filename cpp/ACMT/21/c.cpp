#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>
#include<cmath>
#include<map>
#include<queue>
#define rep(a,b,c) for(int a=b;a<=c;a++)
#define drp(a,b,c) for(int a=b;a>=c;a--)
#define HY 7006
#define lo long long
#define qword unsigned long long
#define mod 1000000007
#define maxlongint 2147483647
#define PI 3.141592653589793238462643383279
#define INF 0x3f3f3f3f
using namespace std;

char ch[1000006];
int j,n,a[1000006];

int main(){
  cin>>n;
   scanf("%s",ch+1);
  
   rep(i,2,n){
    j=a[i-1];
    while(j&&ch[j+1]!=ch[i]) j=a[j];
    if(ch[j+1]==ch[i]) j++;
    a[i]=j;
   }
   
 cout<<n-a[n];
return 0;
}