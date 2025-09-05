#include <iostream>
#include <algorithm>
#include <string>
#include <map>
#include <bits/stdc++.h>
using namespace std;
vector<string> x;
// map<char, int> mp = {{'a', 0}, {'e', 0}, {'i', 0}, {'o', 0}, {'u', 0}};
int main()
{
    int n = 5;
    while (n--)
    {
        string s;
        cin >> s;
        x.push_back(s);
    }
    sort(x.begin(), x.end());
    cout << x[4];
}