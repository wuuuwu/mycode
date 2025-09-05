#include<iostream>
long long int f(long long int x);
using namespace std;
int main()
{
    int n;
    cin>>n;
    cout <<f(f(f(n)+n)+f(f(n)))<<endl;
    return 0;
}
long long int f(long long int x)
{
    return x*x + 2*x +3;
}