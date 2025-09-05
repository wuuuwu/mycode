#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; ++i)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        unordered_map<int, int> count;
        for (int j = 0; j < n; ++j)
        {
            cin >> a[j];
            count[a[j]]++;
        }
        int odd_count = 0;
        for (auto it = count.begin(); it != count.end(); ++it)
        {
            if (it->second % 2 == 1)
            {
                odd_count++;
            }
        }
        if (odd_count == count.size() || odd_count == 0)
        {
            cout << count.size() << endl;
        }
        else if ((count.size() - odd_count) % 2 == 1)
        {
            cout << count.size() - 1 << endl;
        }
        else
        {
            cout << count.size() << endl;
        }
    }
    return 0;
}