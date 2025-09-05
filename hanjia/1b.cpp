#include <bits/stdc++.h>
using namespace std;
vector<int> a(3);
int main()
{

    for (int i = 0; i < 3; i++)
    {
        string temp;
        getline(cin >> ws, temp);
        for (auto it : temp)
        {
            if (it == 'a' || it == 'e' || it == 'i' || it == 'o' || it == 'u')
            {
                a[i]++;
            }
        }
    }

    if (a[2] == 5 && a[1] == 7 && a[0] == 5)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
}