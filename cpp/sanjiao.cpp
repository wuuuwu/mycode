#include<iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while(n--){
        int num;
        cin >> num;
        
        for(int i = 1;i<=num;i++)
        {
            if(i+i+1>num){
                cout << i+2<<endl;
                break;
            }
            if(i+i+1==num){
                cout << i+3<<endl;
                break;
            }
        }
        
        
    }
    return 0;
}