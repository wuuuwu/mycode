#include<bits/stdc++.h>//检索可以实现吗？
using ll = long long;
using namespace std;
int main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin >> n;
        vector<int> candies(n);
        for (int i = 0; i < n; ++i) {
            cin >> candies[i];
        }
        int min_candies = *min_element(candies.begin(), candies.end()); //min_elemrnt函数
        int total_eat = 0;
        for (int a : candies) {  //candise赋值给a
            total_eat += a - min_candies;
        }
        cout << total_eat << endl;
    }
}